import os
import sys
import time
import signal
import subprocess

LIMIT = float(os.environ.get("GUARD_MIN_PCT", "20"))


def available_pct():
    out = subprocess.run(["sysctl", "-n", "kern.memorystatus_level"], capture_output=True, text=True).stdout
    return float(out.strip() or 100)


def main():
    p = subprocess.Popen(sys.argv[1:], start_new_session=True)
    low = 100.0
    while p.poll() is None:
        a = available_pct()
        low = min(low, a)
        if a < LIMIT:
            print(f"guard: only {a:.0f}% memory free, stopping", file=sys.stderr, flush=True)
            os.killpg(p.pid, signal.SIGTERM)
            time.sleep(5)
            if p.poll() is None:
                os.killpg(p.pid, signal.SIGKILL)
            sys.exit(137)
        time.sleep(2)
    print(f"guard: lowest free memory {low:.0f}%", file=sys.stderr, flush=True)
    sys.exit(p.returncode)


if __name__ == "__main__":
    main()
