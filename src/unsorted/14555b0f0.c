#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14555b0f0.h"
#include "unsorted/1400931e0.h"
#include "unsorted/1403ab6e0.h"
#include "unsorted/14221b0f0.h"
#include "unsorted/144f8ea40.h"
#include "unsorted/144f97130.h"
#include "unsorted/1452384c0.h"

void sub_14555b0f0(uint32_t a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v16, v17;
    uint32_t v12, v18, v20, v23, v25;
    uint8_t v15, v21;
    int32_t v19, v22;
    bool v24;

    v1 = a1;
    v2 = v1 << 3;
    *(uint64_u *)g_1471bfb08 = sub_144f97130(v2);
    *(uint64_u *)&g_1471bfb10 = sub_144f97130(v2);
    *(uint32_u *)&g_1471bfb18 = a1;
    *(uint64_u *)&g_1471bfb1c = 21;
    if (a1 != 0) {
        v3 = 0;
        do {
            v4 = v3 << 3;
            v5 = *(uint64_u *)g_1471bfb08 + v4;
            *(uint64_u *)v5 = *(uint64_u *)v5 | 0x3ffffe0000000000;
            v6 = *(uint64_u *)g_1471bfb08 + v4;
            *(uint64_u *)v6 = *(uint64_u *)v6 | 0x1fffff00000;
            v7 = *(uint64_u *)g_1471bfb08 + v4;
            *(uint64_u *)v7 = *(uint64_u *)v7 & 0xfffffffffff07fff;
            v8 = *(uint64_u *)g_1471bfb08 + v4;
            *(uint64_u *)v8 = *(uint64_u *)v8 & 0xbfffffffffffffff;
            v9 = *(uint64_u *)g_1471bfb08 + v4;
            *(uint64_u *)v9 = *(uint64_u *)v9 & 0x7fffffffffffffff;
            v10 = *(uint64_u *)g_1471bfb08 + v4;
            *(uint64_u *)v10 = *(uint64_u *)v10 & 0xffffffffffff8000;
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    v11 = 28;
    v12 = 0;
    v13 = 0xa8000;
    do {
        v14 = v11 << 2;
        v15 = v11 - 7;
        if ((a1 >> ((uint32_t)v15 & 0x1f)) & 1) {
            *(uint32_u *)(g_1471bfb08 + v14) = v12;
            v16 = *(uint64_u *)g_1471bfb08 + ((uint64_t)v12 << 3);
            *(uint64_u *)v16 = (*(uint64_u *)v16 & 0xfffffffffff07fff) | ((uint32_t)v13 & 0xf8000);
            v12 = v12 + ((uint32_t)1 << (v15 & 0x1f));
        } else {
            *(uint32_u *)(g_1471bfb08 + v14) = 0x1fffff;
        }
        v11 = v11 - 1;
        v13 = v13 - 0x8000;
    } while (v11 != 6);
    v17 = 0;
    do {
        v18 = 0;
        v19 = 0;
        v20 = 0xffffffff;
        do {
            v21 = (uint8_t)v18 & 0x1f;
            v22 = ctz32(lshr32((uint32_t)v17 | 0x100, v21));
            if (v22 == 0) {
                v23 = ctz32(~lshr32((uint32_t)v17, v21));
            } else {
                v24 = v22 > v19;
                v23 = v22;
                v19 = v24 ? v22 : v19;
                v20 = v24 ? v18 : v20;
            }
            v25 = v18 + v23;
            v18 = v25;
        } while (v18 < 8);
        *(uint8_t *)(g_1471bfbc0 + v17) = v19 | (v20 << 4);
        v17 = v17 + 1;
    } while (v17 != 255);
    *(v256_u *)&g_1471bfb7c = v256(0x1fffff001fffff, 0x1fffff001fffff, 0x1fffff001fffff, 0x1fffff001fffff);
    *(v256_u *)&g_1471bfb9c = v256(0x1fffff001fffff, 0x1fffff001fffff, 0x1fffff001fffff, 0x1fffff001fffff);
    return;
}
