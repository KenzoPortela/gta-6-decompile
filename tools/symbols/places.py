import os
import re
import sys
import bisect
import collections

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
EXPORT = os.environ.get("FD_EXPORT") or os.path.join(ROOT, "build", "export")
OUT = os.path.dirname(os.path.abspath(__file__))
GAME = "americas/src/sub_story/game"
THIRD = "americas/src/sub_story/3rdparty"

TOPICS = [
    ("zlib", f"{THIRD}/zlib", r"invalid distance too far back|incorrect length check|invalid block type|invalid stored block|incorrect header check|invalid code lengths|inflate |deflate ", ()),
    ("scaleform", f"{THIRD}/scaleform", r"^flash\.|HAL::|Scaleform|\.swf$|\.gfx$|addEventListener|enterFrame|exitFrame|frameConstructed|addedToStage|MovieClip|getUTC|UTC$|toExponential|toDateString|hasOwnProperty|callProperty|multiname|DisplayObject|insertChildAfter|appendChild|htmlRender|gesture[A-Z]|GestureEvent|TextEvent|focusIn|focusOut|mouseLeave|hitArea|getStackTrace|evenOdd|hardlight|inScopeNamespaces|Selection\.setFocus|^Infinity$|^undefined$", ()),
    ("bink", f"{THIRD}/bink", r"^Bink", ("Bink2Scarlett.dll",)),
    ("tls", f"{THIRD}/tls", r"client finished|server finished|extended master secret|master secret|key expansion", ()),
    ("audio", f"{GAME}/audio", r"^aud[A-Z]|Sound|Speech|Reverb|Radio|Voice|Sfx|Mixer|driverSettings_|engineSettings_|Loudness|^AMB_|SOUNDSET|Viseme|DJ_|SPOKEN|SHOUTED|audioFrame|Rhythm|Music", ("AcpHal.dll", "xapu.dll", "chad.dll")),
    ("frontend", f"{GAME}/frontend", r"^Meter[A-Z]|^Icon[A-Z]|HUD_|hud\.|minimap|UiNavId|^uiMap|^Ui[A-Z]|Text_Alert|ScannerFE|^Swatch_|PROMPT|DisplayStatusWindow|gamepad_icons|font_lib|helvetica|fillStroke|Stroke$|Container$|Background$", ()),
    ("renderer", f"{GAME}/renderer", r"_draw$|^deferred|^alpha[A-Z]|gbuff|shadow|HDR|Compute|Texture|depth_pyramid|lighting|mirror|^Txd|TxdStore|DrawIndirect|ThreadGroupCount|Readback|meshlet|LUT|TAA|luminance|imposter|curlNoise|^gi\.|_batchlod$|Weathering|VehReflections|reflection", ("d3d12_xs.dll", "XboxBvhBuilder.dll", "amd_fidelityfx_loader_xbox.dll")),
    ("vfx", f"{GAME}/vfx", r"PtFx|^vfx|Particle|Coronas|corona|decal|^fire|fire_|HeatHaze|ScreenTrail|Muzzle|Explosion|EMITTER|Spatter|charred", ()),
    ("peds", f"{GAME}/peds", r"Ped[A-Z]|^Ped|ped_|^Pl[A-Z]|Skin|Facial|Eye Presets|Clothes|Clth|Tat[A-Z]|Horse|LOCO_|WALK_|TROT|CANTER|Canter|FOOT_|baseSkinTone|UNNAMED_CHARACTER|BUDDY_|PedPopulation|Ped Population", ()),
    ("vehicles", f"{GAME}/vehicles", r"^Veh|Vehicle|vehicle|CHASSIS|ENGINE_|Wheel|wheel|Helicopter|OVERSPEED|ALTITUDE_|PULL_UP|bulldozer|contender|caracara|bison|ganado|digger|crane|Transport", ()),
    ("physics", f"{GAME}/physics", r"inertia|Inertia|elasticity|damping|gravityFactor|centroid|^bound|Bounds|CYLINDER|CAPSULE|constraint_|JointLimit|Fragment|^Bvh|bvh_|angularV|cellSize|growbuffer|Mesh Faces", ()),
    ("weapons", f"{GAME}/weapons", r"Weapon|Wpn|Ammo|Bullseye|MISSLE|RedDot|Sight|Barrel|deadEye", ()),
    ("camera", f"{GAME}/camera", r"Camera|^Cam[A-Z]|cinematic|SHAKE|PrevCamMode|CineDur|CineState", ()),
    ("ai", f"{GAME}/task", r"Task|Behaviour|AiBehav|Flock|Flee|Cover|NavMesh|Dispatch|Crime|WntdLvl|Wanted|WITNESS|SHOCKED|Hostile|encounter|Interact", ()),
    ("animation", f"{GAME}/animation", r"Anim|Clip|Blend|Motion|Pose|Expression", ()),
    ("scene", f"{GAME}/scene", r"Water|Ocean|Terrain|TERRAIN|Foliage|Interior|INTERIOR|Weather|Archetype|Regions|Zone|BldRgn|HeightMap|world|World|GameArea|road_|DeepOcean", ()),
    ("streaming", f"{GAME}/streaming", r"Store$|fwdbStore|^fw[A-Z]|DlcPack|_common\.dat|\.rpf|RpfDirectory|fiDevice|DirectStorage", ()),
    ("script", f"{GAME}/script", r"Script|SCRIPT|^scr[A-Z]|STORY|Story000|Mission|^AM_", ()),
    ("network", f"{GAME}/network", r"^Xbl|^XUser|^XStore|^XGame|Http|http|wss://|Session|Relay|Ping|Presence|Rockstar|Ticket|Token|Tkn|UpNp|Cxn|SOCKET|Gamertag|Privacy|Achievement|^net[A-Z]|NetStatus|Recv|PortMap|PubIp|Udp|Mbr[A-Z]|Member|Authentication|Credentials|Password|Email", ("libHttpClient.GDK.dll", "WS2_32.dll", "WINHTTP.dll")),
    ("stats", f"{GAME}/stats", r"Metric|METRIC|Tlm|Nb$|Dur$|Rsn\d?$|Telemetry|Award|Trophy|StatUpdate|HERO_STAT", ()),
    ("saveload", f"{GAME}/SaveLoad", r"Savegame|PostSave|Profile Settings|SavegameType", ()),
    ("text", f"{GAME}/text", r"Language|English|american|Localised|Font|font", ()),
    ("control", f"{GAME}/control", r"^INPUT|Gamepad|gamepad|Accelerometer|Mapping|ScrlLck|charCode|Vibe", ()),
    ("system", f"{GAME}/system", r"Thread|Mutex|Crash|FAULT|Memory|alloc", ("xmem.dll",)),
]
COMPILED = [(t, f, re.compile(rx), set(dlls)) for t, f, rx, dlls in TOPICS]
FOLDER = {t: f for t, f, _, _ in TOPICS}
LIB = {t for t, f, _, _ in TOPICS if f.startswith(THIRD)}
CLASS_RE = re.compile(r"^class_([0-9a-f]{9,})__")
IDENT_RE = re.compile(r"^[A-Za-z][A-Za-z0-9_]{4,40}$")
GENERIC = {"default", "Default", "DEFAULT", "unknown", "Unknown", "UNKNOWN", "error", "Error", "Result", "Total", "Number", "Array",
           "Global", "Common", "Current", "Active", "active", "inactive", "Pending", "Delete", "Reset", "Print", "close", "cancel",
           "color", "flags", "image", "format", "final", "block", "inner", "dynamic", "generic", "Unnamed", "INVALID", "Invalid Name"}


def read_tsv(path):
    with open(path, encoding="utf-8", errors="replace") as f:
        head = f.readline().rstrip("\n").split("\t")
        for line in f:
            yield dict(zip(head, line.rstrip("\n").split("\t")))


def unquote(s):
    s = s[1:] if s.startswith("u") else s
    return s[1:-1] if len(s) >= 2 and s[0] == '"' and s[-1] == '"' else s


ZLIB_FILES = {"inflate": "inflate", "inflate_fast": "inffast", "inflate_table": "inftrees"}


def file_for(name):
    if name in ZLIB_FILES:
        return ZLIB_FILES[name], f"{THIRD}/zlib"
    m = re.match(r"^dynamic_initializer_for_g_(\w+)$", name)
    if m:
        return m.group(1), None
    parts = name.split("::")
    if len(parts) >= 2 and re.fullmatch(r"[A-Za-z_]\w*", parts[-2]):
        if parts[0] == "Scaleform":
            return parts[-2], "/".join([f"{THIRD}/scaleform"] + [p for p in parts[1:-2] if p not in ("Instances", "Classes")])
        if parts[0] == "xbox":
            return None
        return parts[-2], None
    return None


def movable(t):
    return t["path"].startswith("unsorted/") or t.get("evidence", "").startswith("placed")


def main():
    names = {}
    for r in read_tsv(os.path.join(EXPORT, "index.tsv")):
        a = int(r["address"], 16)
        names[r["c_name"]] = a
        names.setdefault(r["name"], a)
    tus = list(read_tsv(os.path.join(OUT, "tus.tsv")))
    firsts = [int(t["first"], 16) for t in tus]

    def tu_of(a):
        i = bisect.bisect_right(firsts, a) - 1
        return i if i >= 0 and a <= int(tus[i]["last"], 16) else None

    dll = {}
    for r in read_tsv(os.path.join(OUT, "imports.tsv")):
        dll[r["name"]] = r["dll"]
    score = [collections.Counter() for _ in tus]
    why = [collections.defaultdict(list) for _ in tus]
    idents = [collections.Counter() for _ in tus]
    for r in read_tsv(os.path.join(EXPORT, "strings.tsv")):
        if r["referenced"] != "yes" or not r["functions"]:
            continue
        text = unquote(r["text"])
        users = {tu_of(names[f]) for f in r["functions"].split(",") if f in names}
        users.discard(None)
        if not users:
            continue
        w = 1.0 / len(users)
        hits = [(t, f) for t, f, rx, _ in COMPILED if rx.search(text)]
        for u in users:
            for t, _ in hits[:1]:
                score[u][t] += 3.0 * w
                if len(why[u][t]) < 3:
                    why[u][t].append(text[:40])
            if IDENT_RE.match(text) and text not in GENERIC and len(users) <= 2:
                idents[u][text] += 1
    edges = collections.defaultdict(collections.Counter)
    for r in read_tsv(os.path.join(EXPORT, "xrefs.tsv")):
        kind = r["kind"]
        if "call" not in kind and "tail" not in kind:
            continue
        src = tu_of(int(r["function"], 16))
        if src is None:
            continue
        tgt = r["target"]
        d = dll.get(tgt)
        if d is not None:
            for t, _, _, dlls in COMPILED:
                if d in dlls:
                    score[src][t] += 2.0
                    if len(why[src][t]) < 3:
                        why[src][t].append(tgt)
            continue
        b = names.get(tgt)
        if b is None:
            continue
        dst = tu_of(b)
        if dst is not None and dst != src:
            edges[src][dst] += 1
            edges[dst][src] += 1
    groups = collections.defaultdict(set)
    for name, a in names.items():
        m = CLASS_RE.match(name)
        if m:
            t = tu_of(a)
            if t is not None:
                groups[int(m.group(1), 16)].add(t)
    vts = sorted(groups)
    for vt in vts:
        g = sorted(groups[vt])
        for t in g[1:]:
            edges[g[0]][t] += 4
            edges[t][g[0]] += 4
    for v1, v2 in zip(vts, vts[1:]):
        if v2 - v1 <= 0x800:
            a, b = min(groups[v1]), min(groups[v2])
            if a != b:
                edges[a][b] += 2
                edges[b][a] += 2
    n = len(tus)
    seed = [None] * n
    for i in range(n):
        if score[i]:
            k, v = score[i].most_common(1)[0]
            if v >= 2.0:
                seed[i] = k
    hub = {i for i, nb in edges.items() if len(nb) > 150}
    label = list(seed)
    src = ["direct" if s else None for s in seed]
    for rnd, (reach, wcall) in enumerate(((48, 1.0), (128, 0.6), (512, 0.4))):
        nxt = list(label)
        left = [None] * n
        last = None
        for i in range(n):
            left[i] = last
            if label[i]:
                last = i
        right = [None] * n
        last = None
        for i in range(n - 1, -1, -1):
            right[i] = last
            if label[i]:
                last = i
        for i in range(n):
            if label[i]:
                continue
            v = collections.Counter()
            for j in (left[i], right[i]):
                if j is not None and abs(i - j) <= (min(reach, 6) if label[j] in LIB else reach):
                    v[label[j]] += 1.0 / (1 + abs(i - j) / 8)
            if left[i] is not None and right[i] is not None and label[left[i]] == label[right[i]] and right[i] - left[i] <= (400 if label[left[i]] in LIB else 2 * reach):
                v[label[left[i]]] += 1.0
            nb = edges.get(i)
            if nb:
                tot = sum(c for j, c in nb.items() if j not in hub and label[j])
                for j, c in nb.items():
                    if j not in hub and label[j] and label[j] not in LIB:
                        v[label[j]] += wcall * c / tot
            if v:
                nxt[i] = v.most_common(1)[0][0]
                src[i] = "neighbours"
        label = nxt
    cur = [collections.Counter({label[i]: 1}) if label[i] else collections.Counter() for i in range(n)]
    own = [dict(s) if seed[i] else {} for i, s in enumerate(score)]
    print(f"seeds {sum(1 for x in seed if x)} {collections.Counter(x for x in seed if x).most_common()}", file=sys.stderr)
    fnames = [collections.Counter() for _ in tus]
    fwhy = [set() for _ in tus]
    ann = os.path.join(OUT, "game.fdproj", "annotations.jsonl")
    if os.path.exists(ann):
        import json
        with open(ann) as f:
            for line in f:
                try:
                    r = json.loads(line)
                except ValueError:
                    continue
                if "func" not in r or not r.get("name") or r.get("delete"):
                    continue
                u = tu_of(int(r["func"], 16))
                if u is None:
                    continue
                key = file_for(r["name"])
                if key:
                    fnames[u][key] += 1
                    fwhy[u].add(r["name"])
    used = set()
    for t in tus:
        if not movable(t):
            used.add(t["path"].lower())
    rows = []
    stats = collections.Counter()
    for i, t in enumerate(tus):
        if not movable(t):
            continue
        ext = os.path.splitext(t["path"])[1]
        first = int(t["first"], 16)
        if cur[i]:
            topic, val = cur[i].most_common(1)[0]
            folder = FOLDER[topic]
            direct = topic in own[i]
            ev = ("strings/imports: " + ", ".join(why[i][topic][:3])) if direct and why[i][topic] else "call graph and .text neighbours"
        else:
            topic, folder, direct, ev = "core", f"{GAME}/core", False, "no signal; game code by default"
        stats[topic] += 1
        base = None
        if fnames[i]:
            (base, sub), _ = fnames[i].most_common(1)[0]
            if sub is not None:
                folder = sub
                ev = "named functions: " + ", ".join(sorted(fwhy[i])[:3])
        for s, _ in ([] if base else idents[i].most_common()):
            if re.match(r"^[A-Za-z][A-Za-z0-9]+$", s) and any(ch.isupper() for ch in s[1:]):
                base = s
                break
        if base is None:
            base = f"{topic}_{first:x}"
        path = f"{folder}/{base}{ext}"
        k = 2
        while path.lower() in used or os.path.splitext(path)[0].lower() + ".h" in used:
            path = f"{folder}/{base}_{k}{ext}"
            k += 1
        used.add(path.lower())
        rows.append((t["first"], t["path"], path, "inferred", ev.replace("\t", " ")))
    with open(os.path.join(OUT, "places.tsv"), "w") as f:
        f.write("first\told\tpath\tstatus\tevidence\n")
        for r in rows:
            f.write("\t".join(r) + "\n")
    named = sum(1 for r in rows if not re.search(r"_[0-9a-f]{9}(?:_\d+)?\.\w+$", r[2]))
    print(f"placed {len(rows)} files, {named} named from strings; by topic {stats.most_common()}", file=sys.stderr)


if __name__ == "__main__":
    main()
