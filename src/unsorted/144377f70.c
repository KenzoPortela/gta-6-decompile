#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144377f70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/141c943b0.h"
#include "unsorted/144dec770.h"
#include "unsorted/144df2420.h"

int8_t sub_144377f70(struct s_144377f70_0 *a1, uint32_t a2, uint32_t a3, struct s_144377f70_3 *a4)
{
    struct s_144377f70_32 *v1;
    uint32_t v2, v4, v7, v12, v19, v21;
    float v3;
    struct s_144377f70_34 *v5;
    int32_t v6;
    struct s_144377f70_35 *v8;
    uint64_t v9, v13, v14, v15, v20;
    uint8_t v10, v17;
    struct s_144377f70_36 *v11;
    void *v16;
    uint128_t v18;
    uint8_t local_c08[80];
    uint8_t local_bb8[16];
    uint128_t local_ba8;
    uint128_t local_b98;
    uint128_t local_b88;
    uint8_t local_b78[32];
    uint128_t local_b58;
    uint128_t local_b48;
    uint128_t local_b38;
    uint8_t local_b28[16];
    uint8_t local_b18[16];
    uint128_t local_b08;
    uint8_t local_af8[12];
    uint8_t local_ae8[48];
    uint8_t local_ab8[128];
    uint8_t local_a38[8];
    uint8_t local_a30[2504];

    v1 = (struct s_144377f70_32 *)a4->f0xd0_64;
    v2 = a3;
    sub_144e08970(local_ae8);
    sub_144dec7b0(v1, local_ae8);
    v3 = *(float_u *)local_ae8;
    if (!(v3 > 0.001f)) {
        return v3 > 0.001f;
    }
    if (a3 == 1) {
        if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 1776) != 0) {
            if ((int32_t)VCALL(v1, 2)(v1)   < 1) {
                v2 = 1;
            } else {
                v4 = 0;
                for (;;) {
                    v5 = (struct s_144377f70_34 *)VCALL(v1, 3)(v1, v4);
                    if (!(v5->f0x18_f32 * v5->f0x10_f32 > 0.001f)) goto continue_14437802e;
                    if ((uint8_t)sub_144e0a1f0(v5) != 0) {
                        v2 = 0;
                        goto L_b10;
                    }
                continue_14437802e:
                    v6 = v4 + 1;
                    if (v6 < (int32_t)VCALL(v1, 2)(v1)) {
                        v4 = v6;
                    } else {
                        break;
                    }
                }
                v2 = 1;
            }
        }
    }
L_b10:
    *(uint128_t *)local_bb8 = 0;
    local_ba8 = 0;
    v7 = a4->f0xf8_32;
    v8 = (struct s_144377f70_35 *)a4->f0xf0_64;
    if (v7 == (uint32_t)sub_144e05fa0(v8->f0x8_64)) {
        *(uint64_u *)local_b78 = 0;
        *(uint64_u *)&local_b78[8] = 0x3f80000000000000;
        *(uint128_t *)&local_b78[16] = 0;
    } else {
        v9 = VCALL(v8, 30)(v8, v7);
        VCALL(v8, 33)(v8, (uint32_t)v9, local_b78);
    }
    v10 = (uint8_t)sub_144dfea30(&local_b08, local_b28, &local_b38, local_b18, &local_b48, &local_b58, local_bb8, &local_ba8, local_b78, v1);
    sub_144dfdb00(&local_b88, &local_b98, local_b28, local_b18, v1, v10);
    v11 = (struct s_144377f70_36 *)sub_144dfe790(a1, a2, v2);
    *(uint128_t *)((void *)v11 + 608) = local_b08;
    *(uint32_u *)&local_ae8[40] = 32;
    v12 = v11->f0x4_32;
    if (v12 == 0) {
        v13 = 0;
    } else {
        v14 = 0;
        v13 = 0;
        do {
            v15 = v14 + 48;
            *(uint32_u *)(local_c08 + (v13 << 2) + 336) = *(uint32_u *)((void *)v11 + v14 + 16);
            v13 = v13 + 1;
            v14 = v15;
        } while (((uint64_t)v12 << 4) + ((uint64_t)v12 << 5) != v14);
    }
    *(uint32_u *)&local_ae8[44] = v13;
    v16 = (void *)a1->f0x20_64;
    *(ptr_u *)local_af8 = local_ab8;
    *(uint32_u *)&local_af8[8] = v13;
    sub_144dff6e0(local_a38, v16 + 16, local_af8);
    if (*(float_u *)local_bb8 > 0.001f) {
        v17 = v11->f0x330_8;
        if (((v17 != 3) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 618)) == 0) {
            v11->f0x330_8 = 0;
        }
        *(uint128_t *)((void *)v11 + 720) = *(uint128_t *)local_bb8;
        *(uint128_t *)((void *)v11 + 640) = local_b48;
        *(uint128_t *)((void *)v11 + 624) = local_b98;
        *(uint128_t *)((void *)v11 + 736) = 0;
        *(uint128_t *)((void *)v11 + 656) = 0;
        sub_144e187d0(local_a38, v11);
        v11->f0x330_8 = v17;
    }
    v18 = *(uint32_u *)local_ae8;
    *(uint128_t *)((void *)v11 + 720) = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    *(uint128_t *)((void *)v11 + 640) = local_b38;
    *(uint128_t *)((void *)v11 + 624) = local_b88;
    *(uint128_t *)((void *)v11 + 736) = local_ba8;
    *(uint128_t *)((void *)v11 + 656) = local_b58;
    sub_144e187d0(local_a38, v11);
    sub_144dfe740(local_a38);
    v19 = *(uint32_u *)&local_a38[4];
    if (v19 == 0) {
        return v3 > 0.001f;
    }
    v20 = (uint64_t)local_a30;
    v21 = v19;
    do {
        if (*(uint16_u *)v20 != 0) {
            *(uint16_u *)v20 = 0;
            v21 = v21 - 1;
        }
        v20 = v20 + 4;
    } while (v21 != 0);
    return v3 > 0.001f;
}
