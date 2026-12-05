#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419928f0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14002c8b0.h"
#include "unsorted/1400668b0.h"
#include "unsorted/14011f640.h"
#include "unsorted/140654c80.h"
#include "unsorted/1413fff60.h"
#include "unsorted/14180e9c0.h"
#include "unsorted/141a9d240.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e77710.h"
#include "unsorted/144f16940.h"
#include "unsorted/144fefc40.h"
#include "unsorted/145647140.h"

void sub_1419928f0(void *a1)
{
    uint64_t v1;
    struct s_141992940_0 *v2;
    uint128_t local_28;

    if (*(uint16_u *)&g_1499aa7d8 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(*(uint64_u *)&g_1499aa7d0 + (v1 << 3));
            local_28 = *(uint128_t *)a1;
            sub_141992940(v2, &local_28);
            v1 = v1 + 1;
        } while (v1 < *(uint16_u *)&g_1499aa7d8);
    }
    return;
}

void sub_141992940(struct s_141992940_0 *a1, void *a2)
{
    uint16_t v1, v4;
    uint64_t v2, v6, v7, v9, v10, v13;
    void *v3, *v12;
    uint32_t v5, v8, v11;
    uint32_t local_88;
    uint8_t local_84[28];
    uint8_t local_68[12];
    uint128_t local_58;

    sub_140004b40(&g_1499aa7e8);
    *(uint64_u *)local_68 = 0;
    *(uint32_u *)&local_68[8] = 0;
    local_58 = *(uint128_t *)a2;
    sub_141992b00(a1, &local_58, local_68);
    v1 = *(uint16_u *)&local_68[8];
    *(uint64_u *)&local_84[12] = v1;
    if (v1 != 0) {
        *(uint64_u *)&local_84[4] = *(uint64_u *)local_68;
        v2 = 0;
        do {
            v3 = *(ptr_u *)&local_84[4];
            v4 = a1->f0x158_16;
            *(uint64_u *)&local_84[20] = v2;
            v5 = *(uint32_u *)(v3 + (v2 << 2));
            if (v4 == 0) {
                v6 = 0;
                v7 = v5;
            } else {
                local_88 = v5;
                v8 = v5 & 0xfffffff;
                v9 = 0;
                v10 = 0;
                for (;;) {
                    sub_144f16940(a1->f0x150_64 + v9, local_84);
                    v11 = *(uint32_u *)local_84 & 0xfffffff;
                    if ((uint8_t)(v11 == 0xfffffff ? (uint32_t)(v8 == 0xfffffff) : (uint32_t)((v8 == v11) & (v8 != 0xfffffff))) != 0) goto continue_b9;
                    v6 = a1->f0x158_16;
                    v10 = v10 + 1;
                    if (v10 >= v6) {
                        v7 = local_88;
                        break;
                    }
                    v9 = v9 + 4;
                }
            }
            if ((uint16_t)v6 == a1->f0x15a_16) {
                sub_141a9d240((void *)a1 + 336, (uint64_t)(uint16_t)v6 + 16, (uint16_t)v6);
                v6 = a1->f0x158_16;
                v7 = (uint32_t)v7;
            }
            a1->f0x158_16 = v6 + 1;
            v12 = (void *)(((uint32_t)(uint16_t)v6 << 2) + a1->f0x150_64);
            sub_144fefc40(v12, v7, (__clobbered_r8 & 0xffffffffffff0000) | 39);
            if ((uint8_t)sub_144e7ac10(v12) == 0) {
                sub_141992af0(a1);
            }
        continue_b9:
            v2 = *(uint64_u *)&local_84[20] + 1;
        } while (v2 != *(uint64_u *)&local_84[12]);
    }
    if (*(uint16_u *)&local_68[10] != 0) {
        v13 = *(uint64_u *)local_68;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    sub_144d9dab0(&g_1499aa7e8); return;
}

void sub_141992af0(struct s_141992af0_0 *a1)
{
    a1->f0x1bd_8 = 1;
    *(uint8_t *)&g_1499aa7e2 = 1;
    return;
}

void sub_141992b00(struct s_141992b00_0 *a1, void *a2, struct s_141992b00_2 *a3)
{
    uint128_t xmm6;
    uint32_t v1, v9, v11;
    int32_t v2;
    uint64_t v3, v4, v10, v12, v29, v30;
    struct s_141992b00_32 *v5;
    struct s_141992b00_33 *v6;
    void *v7, *v13, *v14, *v17, *v19;
    uint16_t v8;
    v256_t v15, v16, v20, v21, v23, v24, v25, v26, v28;
    uint128_t v18, v22, v27;
    uint8_t local_1118[72];
    uint8_t local_10cc[36];
    uint128_t local_10a8;
    uint8_t local_1098[4160];

    __chkstk();
    memset(local_1098, 0, 4160);
    *(uint32_u *)local_10cc = 0;
    v1 = a1->f0x1b8_32;
    local_10a8 = *(uint128_t *)a2;
    sub_140654e70(a1, &local_10a8, v1, local_1098, local_10cc);
    v2 = *(uint32_u *)local_10cc;
    if (v2 < 1) {
        return;
    }
    *(ptr_u *)&local_1118[48] = a1;
    *(uint64_u *)&local_1118[40] = v2;
    *(v256_u *)&local_10cc[4] = v256(0xfffffff0fffffff, 0xfffffff0fffffff, 0xfffffff0fffffff, 0xfffffff0fffffff);
    v3 = 0;
    v4 = v2;
    do {
        v5 = *(ptr_u *)(a1->f0x170_64 + ((uint64_t)*(uint32_u *)(local_1118 + (v3 << 2) + 128) << 3));
        if (v5 == NULL) goto continue_b10;
        v6 = (struct s_141992b00_33 *)v5->f0x30_64;
        v7 = (void *)a3->f0x0_64;
        v8 = a3->f0x8_16;
        if (v8 != 0) {
            v9 = v6->f0x34_32 & 0xfffffff;
            v10 = 0;
            do {
                v11 = *(uint32_u *)(v7 + v10) & 0xfffffff;
                if ((uint8_t)(v11 != 0xfffffff ? (uint32_t)((v9 == v11) & (v9 != 0xfffffff)) : (uint32_t)(v9 == 0xfffffff)) != 0) goto continue_b10;
                v10 = v10 + 4;
            } while ((uint64_t)v8 << 2 != v10);
        }
        if (v8 == a3->f0xa_16) {
            v12 = (uint64_t)v8 << 2;
            v13 = (void *)sub_144d9c140(16, v12 + 64);
            memcpy(v13, v7, v12);
            v14 = v13 + v12;
            v15 = concat256_128(__clobbered_ymm6h, xmm6);
            v16 = v_eq32x8(v15, v15);
            *(ptr_u *)&local_1118[56] = v14 + 16;
            v17 = v14 + 28;
            v18 = *(uint64_u *)&local_1118[56];
            *(ptr_u *)&local_1118[64] = v17;
            v19 = v14 + 60;
            v20 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v14 + 24), (uint128_t)(uint64_t)v17, 0, 2), v_shuffle64x2(v18, (uint128_t)((uint64_t)v14 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v14 + 8), (uint128_t)((uint64_t)v14 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v14, (uint128_t)((uint64_t)v14 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v16);
            v22 = ((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21));
            v23 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v22, v22, 0, 2, 1, 3)), 31);
            v24 = *(v256_u *)&local_10cc[4];
            v25 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v14 + 56), (uint128_t)(uint64_t)v19, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v14 + 48), (uint128_t)((uint64_t)v14 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v14 + 40), (uint128_t)((uint64_t)v14 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v14 + 32), (uint128_t)((uint64_t)v14 + 36), 0, 2)), v256(0, 0, 0, 0))));
            v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v16);
            v27 = ((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26));
            __unknown("unlifted vpmaskmovd mem=rw",   *(uint64_u *)&local_1118[64],   trunc128_256(v23),   trunc128_256(v24),   extract128_256(v23, 128),   extract128_256(v24, 128));
            v28 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v27, v27, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v19,   trunc128_256(v28),   trunc128_256(v24),   extract128_256(v28, 128),   extract128_256(v24, 128));
            if (v7 != NULL) {
                sub_144d9c130(v7);
            }
            a1 = *(ptr_u *)&local_1118[48];
            a3->f0xa_16 = v8 + 16;
            a3->f0x0_64 = (uint64_t)v13;
            v29 = a3->f0x8_16;
            v7 = v13;
            v30 = v29;
            v4 = *(uint64_u *)&local_1118[40];
            xmm6 = trunc128_256(v16);
        } else {
            v29 = v8;
            v30 = v8;
        }
        a3->f0x8_16 = (uint32_t)v29 + 1;
        *(uint32_u *)(v7 + (v30 << 2)) = v6->f0x34_32;
    continue_b10:
        v3 = v3 + 1;
    } while (v3 != v4);
    return;
}
