#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bef5e0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/141bef740.h"
#include "unsorted/144d9a260.h"

void sub_141bef5e0(struct s_141bef5e0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v6, v7, v9, v10, v12, v13;
    uint16_t v5, v8, v11, v14;

    sub_1403c9020((void *)a1 + 152);
    if (a1->f0x92_16 != 0) {
        v1 = a1->f0x88_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x7a_16 != 0) {
        v2 = a1->f0x70_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x6a_16 != 0) {
        v3 = a1->f0x60_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v4 = a1->f0x50_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    v5 = a1->f0x4a_16;
    if (v5 != 0) {
        v6 = a1->f0x40_64;
        v7 = 0;
        do {
            sub_1403c9020(v6 + v7);
            v7 = v7 + 16;
        } while ((uint32_t)v5 << 4 != v7);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    v8 = a1->f0x3a_16;
    if (v8 != 0) {
        v9 = a1->f0x30_64;
        v10 = 0;
        do {
            sub_1403c9020(v9 + v10);
            v10 = v10 + 16;
        } while ((uint32_t)v8 << 4 != v10);
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    v11 = a1->f0x2a_16;
    if (v11 != 0) {
        v12 = a1->f0x20_64;
        v13 = 0;
        do {
            sub_1403c9020(v12 + v13);
            v13 = v13 + 16;
        } while ((uint32_t)v11 << 4 != v13);
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    v14 = a1->f0x1a_16;
    if (v14 != 0) {
        sub_141bef740(a1->f0x10_64, v14);
    }
    sub_1403c9020(a1); return;
}
