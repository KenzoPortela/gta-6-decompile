#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145963db0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14016d020.h"
#include "unsorted/1418d8b20.h"
#include "unsorted/141c82fe0.h"
#include "unsorted/142608700.h"
#include "unsorted/145503b80.h"

struct s_145963db0_0 *sub_145963db0(struct s_145963db0_0 *a1, struct s_145963db0_1 *a2)
{
    void *v1, *v2, *v4, *v5, *v7, *v8, *v10, *v11, *v13, *v14;
    uint32_t v3, v6, v9, v12;

    a1->f0x20_64 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    if ((void *)a1 != a2) {
        *(uint128_u *)a1 = *(uint128_u *)a2;
    }
    v1 = (void *)a1 + 48;
    a1->f0x28_32 = a2->f0x28_32;
    *(uint128_u *)v1 = 0;
    sub_145963f40(v1, (void *)a2 + 48);
    v2 = (void *)a1 + 64;
    *(uint128_u *)v2 = 0;
    v3 = a2->f0x44_32;
    if (v3 != 0) {
        v4 = (void *)a2->f0x48_64;
        sub_1418d8b20(v2, v3);
        memcpy(a1->f0x48_64, v4, (uint64_t)v3 << 2);
        a1->f0x44_32 = v3;
    }
    v5 = (void *)a1 + 80;
    *(uint128_u *)v5 = 0;
    v6 = a2->f0x54_32;
    if (v6 != 0) {
        v7 = (void *)a2->f0x58_64;
        sub_1418d8b20(v5, v6);
        memcpy(a1->f0x58_64, v7, (uint64_t)v6 << 2);
        a1->f0x54_32 = v6;
    }
    v8 = (void *)a1 + 96;
    *(uint128_u *)v8 = 0;
    v9 = a2->f0x64_32;
    if (v9 != 0) {
        v10 = (void *)a2->f0x68_64;
        sub_1418d8b20(v8, v9);
        memcpy(a1->f0x68_64, v10, (uint64_t)v9 << 2);
        a1->f0x64_32 = v9;
    }
    v11 = (void *)a1 + 112;
    *(uint128_u *)v11 = 0;
    v12 = a2->f0x74_32;
    if (v12 != 0) {
        v13 = (void *)a2->f0x78_64;
        sub_1418d8b20(v11, v12);
        memcpy(a1->f0x78_64, v13, (uint64_t)v12 << 2);
        a1->f0x74_32 = v12;
    }
    v14 = (void *)a1 + 128;
    *(uint128_u *)v14 = 0;
    sub_141c82fe0(v14, (void *)a2 + 128);
    return a1;
}

struct s_145963f40_0 *sub_145963f40(struct s_145963f40_0 *a1, struct s_145963f40_1 *a2)
{
    uint32_t v1, v3, v6, v7, v11, v12, v13, v14, v15, v17, v22;
    uint64_t v2, v5, v9, v10, v18, v19, v23;
    void *v4, *v8, *v16, *v20;
    uint128_t v21;

    v1 = a2->f0x4_32;
    if (v1 > a1->f0x0_32 * 1392 / 100) {
        v2 = sub_145503b80(v1, 87);
        sub_14260a350(a1, (uint32_t)v2);
        v3 = a1->f0x0_32;
        if (v3 != 0) {
            v4 = (void *)a1->f0x8_64;
            v5 = 0;
            do {
                *(uint64_u *)(v4 + v5) = 0x8080808080808080;
                *(uint64_u *)(v4 + v5 + 8) = 0x8080808080808080;
                v5 = v5 + 80;
            } while (((uint64_t)v3 << 4) + ((uint64_t)v3 << 6) != v5);
        }
        v6 = a2->f0x4_32;
    } else {
        v6 = v1;
    }
    if (v6 == 0) {
        v7 = 0;
        a1->f0x4_32 = v7;
        return a1;
    }
    v8 = (void *)a2->f0x8_64;
    do {
        v9 = 0;
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v8 + v9))) goto continue_b14;
            v10 = (uint64_t)v8 + (v9 << 2) + 16;
            v11 = *(uint32_u *)v10;
            v12 = a1->f0x0_32 - 1;
            v13 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = (void *)a1->f0x8_64;
            v17 = (v15 >> 7) & v12;
            v18 = v17 * 80;
            v19 = v17;
            for (;;) {
                v20 = v16 + v18;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v12;
                v18 = v19 * 80;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(v20 + v23) = (uint8_t)v15 & 0x7f;
            *(uint32_u *)(v20 + (v23 << 2) + 16) = *(uint32_u *)v10;
            v6 = v6 - 1;
        continue_b14:
            v9 = v9 + 1;
        } while (v9 != 16);
        v8 = v8 + 80;
    } while (v6 != 0);
    v7 = a2->f0x4_32;
    a1->f0x4_32 = v7;
    return a1;
}
