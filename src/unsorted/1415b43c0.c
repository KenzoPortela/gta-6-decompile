#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415b43c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007210.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1403d91c0.h"
#include "unsorted/1404386e0.h"
#include "unsorted/14068ade0.h"
#include "unsorted/1407e3090.h"
#include "unsorted/1408b1720.h"
#include "unsorted/140ac0700.h"
#include "unsorted/140fbcfe0.h"
#include "unsorted/141795430.h"
#include "unsorted/14244aa20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd30d0.h"
#include "unsorted/144e72170.h"
#include "unsorted/1451dbdb0.h"
#include "unsorted/1453df200.h"
#include "unsorted/1455db8cc.h"

int32_t sub_1415b43c0(struct s_1415b43c0_0 *a1, void *a2, struct s_1415b43c0_2 *a3)
{
    struct s_1415b43c0_33 *v1;
    uint32_t v2, v29, v33, v34, v35, v36, v39, v44, v45;
    struct s_1415b43c0_35 *v3;
    v256_t v4, v5, v7, v11, v12, v15, v19, v20, v21, v22, v23, v25, v28;
    uint8_t v6, v41;
    int32_t v8;
    uint16_t v9;
    void *v10, *v18, *v26;
    uint64_t v13, v14, v16, v17, v27, v30, v40;
    uint128_t v24;
    struct s_140fbd4e0_2 *v31;
    struct s_1415b43c0_38 *v32;
    struct s_1415b43c0_39 *v37;
    struct s_1415b43c0_40 *v38;
    struct s_1407e3090_0 *v42;
    struct s_1415b43c0_34 *v43;
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint8_t local_278[12];
    uint8_t local_268[196];
    uint8_t local_1a4[92];
    uint128_t local_148;
    uint32_t local_138;

    a1->f0xa28_8 = a1->f0xa28_8 | 0x10;
    v1 = (struct s_1415b43c0_33 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    local_290 = (uint64_t)a1;
    if ((uint8_t)sub_144e72530(v2) == 0) {
        if (*(uint32_u *)a2 == 0) {
            return 0;
        }
        v3 = (struct s_1415b43c0_35 *)sub_144dd30d0(v2);
        if (v3 == NULL) {
            return 0;
        }
        *(uint64_u *)&local_268[64] = a3->f0x40_64;
        v4 = *(v256_u *)a3;
        *(v256_u *)&local_268[32] = *(v256_u *)((void *)a3 + 32);
        *(v256_u *)local_268 = v4;
        *(uint32_u *)&local_268[72] = a3->f0x48_32;
        v5 = *(v256_u *)((void *)a3 + 80);
        *(v256_u *)&local_268[96] = *(v256_u *)((void *)a3 + 96);
        *(v256_u *)&local_268[80] = v5;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint8_t *)&local_268[128] = a3->f0x80_8;
            if (v6 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint8_t *)&local_268[128] = a3->f0x80_8;
        }
        *(uint32_u *)&local_268[132] = a3->f0x84_32;
        v7 = *(v256_u *)((void *)a3 + 164);
        *(v256_u *)&local_268[136] = *(v256_u *)((void *)a3 + 136);
        *(v256_u *)&local_268[164] = v7;
        v8 = a3->f0xd4_32;
        *(uint32_u *)&local_1a4[16] = v8;
        if (v8 != 0) {
            memcpy(local_1a4, (void *)a3 + 196, (int64_t)v8 << 2);
        }
        *(uint64_u *)&local_1a4[20] = 0;
        *(uint32_u *)&local_1a4[28] = 0;
        v9 = a3->f0xe0_16;
        if (v9 != 0) {
            *(uint16_u *)&local_1a4[28] = v9;
            local_288 = (uint64_t)a2;
            local_280 = (uint64_t)v3;
            *(uint16_u *)&local_1a4[30] = v9;
            v10 = (void *)sub_144d9c140(4, (uint64_t)v9 << 2);
            v11 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v12 = v_eq32x8(v11, v11);
            v13 = (uint64_t)v9 + 0x3fffffffffffffff;
            v14 = v13 & 0x3fffffffffffffff;
            v15 = or256(v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v16 = 0;
            v17 = 0;
            do {
                v18 = v10 + v16;
                v19 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
                v20 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v18 + 24), (uint128_t)((uint64_t)v18 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v18 + 16), (uint128_t)((uint64_t)v18 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v18 + 8), (uint128_t)((uint64_t)v18 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v18, (uint128_t)((uint64_t)v18 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v12);
                v22 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)));
                v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v12);
                v24 = (((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21)));
                v25 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v24, v24, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v10,   v17,   0,   trunc128_256(v25),   0,   extract128_256(v25, 128));
                v17 = v17 + 8;
                v16 = v16 + 32;
            } while (v14 - ((uint32_t)v13 & 7) + 8 != v17);
            *(ptr_u *)&local_1a4[20] = v10;
            v3 = (struct s_1415b43c0_35 *)local_280;
            a2 = (void *)local_288;
            v26 = (void *)a3->f0xd8_64;
            v27 = 0;
            do {
                *(uint32_u *)(v10 + v27) = *(uint32_u *)(v26 + v27);
                v27 = v27 + 4;
            } while ((uint32_t)v9 << 2 != v27);
        }
        v28 = *(v256_u *)((void *)a3 + 232);
        *(v256_u *)&local_1a4[60] = *(v256_u *)((void *)a3 + 256);
        *(v256_u *)&local_1a4[36] = v28;
        if ((int8_t)a3->f0x12f_8 < 0) {
            local_148 = *(uint128_t *)&a3->f0x120_64;
        } else {
            sub_1401bd1f0(&local_148, a3->f0x120_64, a3->f0x128_16);
        }
        memcpy(&local_138, (void *)a3 + 304, 157);
        local_138 = *(uint32_u *)a2;
        v29 = *(uint32_u *)&local_268[56];
        v30 = (uint64_t)v29 & 0x1ffff;
        if (v30 == 0x1ffff) {
            v31 = NULL;
        } else {
            v32 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3));
            if (v32 == NULL) {
                v31 = NULL;
            } else {
                v33 = v32->f0x30_32;
                v34 = *(uint32_u *)(v32->f0x28_64 + (v30 << 2));
                v31 = (struct s_140fbd4e0_2 *)((((v29 >> 22) ^ ((v34 >> 17) & 0x3ff)) | ((v34 & v33) ^ v33)) == 0 ? v32->f0x8_32 * (uint32_t)v30 + v32->f0x0_64 : 0);
            }
        }
        sub_140fbd4e0(local_268, v1->f0x9c_32, v31);
        sub_140438820(local_278);
        v35 = (uint32_t)sub_141799f00(v3->f0x8_64, local_268, local_278) - 75;
        if (v35 > 4) {
            v36 = 0;
        } else {
            v36 = *(uint32_u *)(g_1466e58e8 + ((uint64_t)v35 << 2));
            v37 = (struct s_1415b43c0_39 *)sub_1451dc190(*(uint64_u *)local_278);
            if (v37 != NULL) {
                v38 = (struct s_1415b43c0_40 *)v37->f0x1c8_64;
                if (v38 == NULL) {
                    v39 = 0;
                } else {
                    v39 = v38->f0xa3c_32;
                }
                *(uint32_u *)(local_290 + 2636) = v39;
            }
        }
        sub_14068ade0(local_278);
        sub_1403c9020(&local_148);
        if (*(uint16_u *)&local_1a4[30] != 0) {
            v40 = *(uint64_u *)&local_1a4[20];
            if (v40 != 0) {
                sub_144d9c130(v40);
            }
        }
    } else {
        v41 = v1->f0x30_8;
        v42 = (struct s_1407e3090_0 *)sub_1453df200(v41);
        if (v42 == NULL) {
            v36 = 2;
        } else {
            v43 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v41 << 3));
            v44 = (uint32_t)(((uint64_t)v1 - v43->f0x0_64) / v43->f0x8_32) & 0x1ffff;
            v45 = *(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2));
            *(ptr_u *)local_268 = local_278;
            *(ptr_u *)&local_268[8] = (void *)sub_14244aa20;
            *(uint32_u *)&local_278[4] = (((uint32_t)v41 & 0x1f) << 17) | v44 | ((v45 << 5) & 0xffc00000);
            *(ptr_u *)&local_268[16] = (void *)sub_140ac0700;
            *(uint32_u *)&local_278[8] = 0;
            *(ptr_u *)&local_268[24] = (void *)sub_140004380;
            sub_1407e3090(v42, v1, 0xe61709e7, local_268);
            v36 = 2;
        }
    }
    return v36;
}
