#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144083880.h"

uint64_t sub_144083880(void *a1, uint16_t a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v5, v6, v8;
    void *v4, *v7;

    if (a2 == 0) {
        return 0;
    }
    if (a4 == 0) {
        return 0;
    }
    v1 = a4;
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = a1 + (v2 << 4);
        v5 = *(uint64_u *)(v4 + 8);
        v6 = 0;
        for (;;) {
            v7 = a3 + v6;
            v8 = *(uint64_u *)(v7 + 8);
            if (v8 <= v5 && v8 + *(uint64_u *)(v7 + 16) > v5) {
                v3 = (v3 + *(uint32_u *)(v4 + 4) + 15) & 0xfffffffffffffff0;
                break;
            }
            v6 = v6 + 24;
            if ((v1 << 3) + (v1 << 4) == v6) break;
        }
        v2 = v2 + 1;
        if (v2 == a2) {
            return v3;
        }
    }
}
