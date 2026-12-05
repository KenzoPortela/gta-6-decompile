import os
import re
import sys
import time
import signal
import subprocess

LIMIT = float(os.environ.get("GUARD_MIN_GB", "3"))


def available_gb():
    out = subprocess.run(["vm_stat"], capture_output=True, text=True).stdout
    page = int(re.search(r"page size of (\d+)", out).group(1))
    get = lambda k: int(re.search(k + r":\s+(\d+)", out).group(1))
    return (get("Pages free") + get("Pages inactive") + get("Pages speculative")) * page / 2 ** 30


def main():
    p = subprocess.Popen(sys.argv[1:], start_new_session=True)
    while p.poll() is None:
        a = available_gb()
        if a < LIMIT:
            print(f"guard: only {a:.1f} GB free, stopping", file=sys.stderr, flush=True)
            os.killpg(p.pid, signal.SIGTERM)
            time.sleep(5)
            if p.poll() is None:
                os.killpg(p.pid, signal.SIGKILL)
            sys.exit(137)
        time.sleep(2)
    sys.exit(p.returncode)


if __name__ == "__main__":
    main()
