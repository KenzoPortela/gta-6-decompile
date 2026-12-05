#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142724730.h"
#include "unsorted/1403c9020.h"
#include "unsorted/141bef740.h"
#include "unsorted/144d9a260.h"

void sub_142724730(uint64_t a1, struct s_142724730_1 *a2)
{
    uint64_t v1, v2, v3, v5, v6, v8, v9, v11, v12;
    uint16_t v4, v7, v10;

    if (a2->f0x5a_16 != 0) {
        v1 = a2->f0x50_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0x4a_16 != 0) {
        v2 = a2->f0x40_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x3a_16 != 0) {
        v3 = a2->f0x30_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    v4 = a2->f0x2a_16;
    if (v4 != 0) {
        v5 = a2->f0x20_64;
        v6 = 0;
        do {
            sub_1403c9020(v5 + v6);
            v6 = v6 + 16;
        } while ((uint32_t)v4 << 4 != v6);
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    v7 = a2->f0x1a_16;
    if (v7 != 0) {
        v8 = a2->f0x10_64;
        v9 = 0;
        do {
            sub_1403c9020(v8 + v9);
            v9 = v9 + 16;
        } while ((uint32_t)v7 << 4 != v9);
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    v10 = a2->f0xa_16;
    if (v10 == 0) {
        return;
    }
    v11 = a2->f0x0_64;
    v12 = 0;
    do {
        sub_1403c9020(v11 + v12);
        v12 = v12 + 16;
    } while ((uint32_t)v10 << 4 != v12);
    if (v11 != 0) {
        sub_144d9c130(v11); return;
    }
    return;
}
