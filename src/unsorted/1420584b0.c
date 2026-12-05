#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420584b0.h"
#include "unsorted/14012ae30.h"
#include "unsorted/14044fe70.h"
#include "unsorted/1406d3150.h"
#include "unsorted/140a36880.h"

struct s_1420584b0_0 *sub_1420584b0(struct s_1420584b0_0 *a1, struct s_1420584b0_1 *a2)
{
    int32_t v1, v6, v10;
    uint64_t v2, v3, v5, v7, v8, v9, v11;
    v256_t v4;

    a1->f0x890_64 = a2->f0x890_64;
    sub_14012ae30((void *)a1 + 1664, (void *)a2 + 1664);
    a1->f0x8a8_64 = a2->f0x8a8_64;
    a1->f0x8b0_32 = a2->f0x8b0_32;
    a1->f0x8e0_8 = a2->f0x8e0_8;
    a1->f0x8e1_8 = a2->f0x8e1_8;
    a1->f0x8e2_8 = a2->f0x8e2_8;
    a1->f0x8d0_32 = a2->f0x8d0_32;
    a1->f0x8b4_32 = a2->f0x8b4_32;
    a1->f0x8c0_32 = a2->f0x8c0_32;
    a1->f0x8c4_32 = a2->f0x8c4_32;
    a1->f0x8c8_8 = a2->f0x8c8_8;
    a1->f0x8cc_32 = a2->f0x8cc_32;
    a1->f0x898_64 = a2->f0x898_64;
    sub_1404501d0((void *)a1 + 1952, (void *)a2 + 1952);
    sub_1404501d0((void *)a1 + 2052, (void *)a2 + 2052);
    *(uint128_t *)((void *)a1 + 2160) = *(uint128_t *)((void *)a2 + 2160);
    *(uint128_t *)((void *)a1 + 2176) = *(uint128_t *)((void *)a2 + 2176);
    a1->f0x8d4_32 = a2->f0x8d4_32;
    *(v256_u *)a1 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 16) = *(v256_u *)((void *)a2 + 16);
    if ((void *)a1 == a2) {
        a1->f0x8b8_64 = a2->f0x8b8_64;
    } else {
        v1 = a2->f0x630_32;
        a1->f0x630_32 = v1;
        if (v1 != 0) {
            v2 = 0;
            for (;;) {
                v3 = (uint64_t)a2 + 48 + v2;
                v4 = *(v256_u *)v3;
                v5 = (uint64_t)a1 + 48 + v2;
                *(v256_u *)(v5 + 16) = *(v256_u *)(v3 + 16);
                *(v256_u *)v5 = v4;
                v2 = v2 + 48;
                if ((uint64_t)(((int64_t)v1 << 4) + ((int64_t)v1 << 5)) == v2) break;
            }
        }
        v6 = a2->f0x67c_32;
        a1->f0x67c_32 = v6;
        if (v6 != 0) {
            v7 = 0;
            do {
                v8 = (uint64_t)a2 + 1600 + v7;
                v9 = (uint64_t)a1 + 1600 + v7;
                *(uint32_u *)(v9 + 8) = *(uint32_u *)(v8 + 8);
                *(uint64_u *)v9 = *(uint64_u *)v8;
                v7 = v7 + 12;
            } while ((uint64_t)(((int64_t)v6 << 2) + ((int64_t)v6 << 3)) != v7);
        }
        sub_140a410b0((void *)a1 + 2208, a2->f0x8a0_64);
        a1->f0x8b8_64 = a2->f0x8b8_64;
        v10 = a2->f0x8dc_32;
        a1->f0x8dc_32 = v10;
        if (v10 != 0) {
            v11 = 0;
            for (;;) {
                *(uint8_t *)((void *)a1 + v11 + 2264) = *(uint8_t *)((void *)a2 + v11 + 2264);
                v11 = v11 + 1;
                if ((uint64_t)v10 == v11) break;
            }
        }
    }
    return a1;
}
