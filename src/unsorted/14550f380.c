#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14550f380.h"
#include "unsorted/140088fc0.h"
#include "unsorted/14011f640.h"
#include "unsorted/140a9cf50.h"
#include "unsorted/144d9a260.h"

void sub_14550f380(struct s_14550f380_0 *a1, struct s_14550f380_1 *a2, uint64_t a3, struct s_14550f380_3 *a4, uint64_t a5)
{
    struct s_14550f380_32 *v1;
    uint64_t v2, v3, v4, v6, v8, v13, v14, v16, v20, v21;
    void *v5, *v9, *v12, *v15, *v17, *v18, *v22;
    uint16_t v7, v11;
    uint32_t v10;
    v256_t v19;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (struct s_14550f380_32 *)a5;
    v2 = (f32_to_i32_trunc(a1->f0x0_f32) & 0xffff) | ((f32_to_i32_trunc(a1->f0x4_f32) << 16) | (((uint64_t)(f32_to_i32_trunc(a2->f0x0_f32) & 0xffff) << 32) | ((uint64_t)f32_to_i32_trunc(a2->f0x4_f32) << 48)));
    if (a4->f0x8_16 == 0) {
        v3 = v1->f0x0_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
            a3 = (uint32_t)a3;
        }
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v4 = 0;
        v5 = NULL;
        v6 = 16;
    } else {
        v7 = v1->f0x8_16;
        v5 = (void *)v1->f0x0_64;
        if (v7 == 0) {
            v4 = 0;
            v6 = 16;
        } else {
            v8 = 0;
            do {
                if (*(uint64_u *)(v5 + (v8 << 3)) == v2) {
                    return;
                }
                v8 = v8 + 1;
            } while (v7 != v8);
            v4 = v7;
            v6 = (uint32_t)v7 + 16;
        }
    }
    if ((uint16_t)v4 == v1->f0xa_16) {
        local_70 = (uint64_t)a2;
        local_78 = (uint64_t)a1;
        v9 = (void *)sub_144d9c140(8, (uint32_t)(v6 << 3));
        memcpy(v9, v5, (uint32_t)(uint16_t)v4 << 3);
        if (v5 != NULL) {
            sub_144d9c130(v5);
        }
        v1->f0xa_16 = v6;
        v1->f0x0_64 = (uint64_t)v9;
        v4 = v1->f0x8_16;
        v5 = v9;
        a3 = (uint32_t)a3;
    }
    v1->f0x8_16 = v4 + 1;
    *(uint64_u *)(v5 + ((uint64_t)(uint16_t)v4 << 3)) = v2;
    v10 = a1->f0x8_32;
    v11 = a4->f0x8_16;
    v12 = (void *)a4->f0x0_64;
    v13 = v_truncsats32to16x4(v_ftosi_rtz32x4(insert128(v_fround_rdn32x4((uint128_t)a1->f0x0_64), (uint64_t)v_fround_rup32x4((uint128_t)a2->f0x0_64), 64, 64)));
    if (v11 == a4->f0xa_16) {
        v14 = (uint64_t)v11 + 16;
        v15 = (void *)sub_144d9c140(4, v14 * 44);
        if (v11 != 0) {
            v16 = 0;
            do {
                v17 = v15 + v16;
                if (v17 != NULL) {
                    v18 = v12 + v16;
                    v19 = *(v256_u *)v18;
                    *(v256_u *)(v17 + 12) = *(v256_u *)(v18 + 12);
                    *(v256_u *)v17 = v19;
                }
                v16 = v16 + 44;
            } while ((uint64_t)v11 * 44 != v16);
        }
        v20 = (uint64_t)v11 * 44 + (uint64_t)v15;
        if (v15 != NULL) {
            *(uint128_u *)(v20 + 13) = 0;
            *(uint128_u *)v20 = 0;
        }
        *(uint128_u *)(v20 + 57) = 0;
        *(uint128_u *)(v20 + 44) = 0;
        *(uint128_u *)(v20 + 88) = 0;
        *(uint128_u *)(v20 + 101) = 0;
        *(uint128_u *)(v20 + 132) = 0;
        *(uint128_u *)(v20 + 145) = 0;
        *(uint128_u *)(v20 + 176) = 0;
        *(uint128_u *)(v20 + 189) = 0;
        *(uint128_u *)(v20 + 220) = 0;
        *(uint128_u *)(v20 + 233) = 0;
        *(uint128_u *)(v20 + 264) = 0;
        *(uint128_u *)(v20 + 277) = 0;
        *(uint128_u *)(v20 + 308) = 0;
        *(uint128_u *)(v20 + 321) = 0;
        *(uint128_u *)(v20 + 365) = 0;
        *(uint128_u *)(v20 + 352) = 0;
        *(uint128_u *)(v20 + 409) = 0;
        *(uint128_u *)(v20 + 396) = 0;
        *(uint128_u *)(v20 + 453) = 0;
        *(uint128_u *)(v20 + 440) = 0;
        *(uint128_u *)(v20 + 484) = 0;
        *(uint128_u *)(v20 + 497) = 0;
        *(uint128_u *)(v20 + 528) = 0;
        *(uint128_u *)(v20 + 541) = 0;
        *(uint128_u *)(v20 + 572) = 0;
        *(uint128_u *)(v20 + 585) = 0;
        *(uint128_u *)(v20 + 616) = 0;
        *(uint128_u *)(v20 + 629) = 0;
        *(uint128_u *)(v20 + 660) = 0;
        *(uint128_u *)(v20 + 673) = 0;
        if (v12 != NULL) {
            sub_144d9c130(v12);
        }
        a4->f0xa_16 = v14;
        a4->f0x0_64 = (uint64_t)v15;
        v21 = a4->f0x8_16;
        v12 = v15;
        a3 = (uint32_t)a3;
    } else {
        v21 = v11;
    }
    a4->f0x8_16 = v21 + 1;
    v22 = v12 + (uint64_t)(uint16_t)v21 * 44;
    *(uint64_u *)v22 = v13;
    *(uint32_u *)(v22 + 8) = 0x1a1a1a1a;
    *(uint64_u *)(v22 + 12) = 0;
    *(uint32_u *)(v22 + 20) = 0;
    *(uint32_u *)(v22 + 24) = v10;
    *(uint8_t *)(v22 + 28) = 0;
    *(uint64_u *)(v22 + 32) = 0x2020202;
    *(uint8_t *)(v22 + 40) = a3;
    *(uint8_t *)(v22 + 41) = 0;
    return;
}
