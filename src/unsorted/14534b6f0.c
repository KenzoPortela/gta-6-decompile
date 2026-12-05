#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14534b6f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140051e80.h"
#include "unsorted/14032c3a0.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/14088cec0.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144e51210.h"

void sub_14534b6f0(struct s_14534b6f0_0 *a1, void *a2)
{
    struct s_14534b6f0_32 *v1;
    uint64_t v2, v5;
    int32_t v3;
    struct s_14534b6f0_33 *v4;
    uint128_t v6;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[4];
    uint8_t local_4c[4];
    uint8_t local_48[4];
    uint8_t local_44[4];

    v1 = (struct s_14534b6f0_32 *)a1->f0x9d318_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x4_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            local_58 = (uint64_t)a2;
            local_60 = v3;
            if (v3 >= 1) {
                v4 = (void *)v1 + 8;
                v5 = 0;
                do {
                    sub_14534ba40(a1, v4, local_44, local_48, local_4c, local_50);
                    v6 = v_sitof32x4(v_sext16to32x4(v4->f0x4_64));
                    *(uint128_t *)((void *)a1 + v5 + 400) = v_shuffle32x4(v6, v6, 0, 2, 5, 7);
                    v5 = v5 + 16;
                    v4 = (void *)v4 + 24;
                } while ((uint64_t)(uint32_t)v3 << 4 != v5);
            }
            a2 = (void *)local_58;
            v2 = local_60 << 4;
        }
    }
    VCALL(a2, 34)(a2, *(uint16_u *)&g_147c821f8, (void *)a1 + 400, v2, 16);
    return;
}

void sub_14534b7e0(struct s_14534b7e0_0 *a1, uint16_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_140004430_0 *v2;

    v1 = a5;
    if (a2 != 0) {
        v2 = (struct s_140004430_0 *)a1->f0x8_64;
        sub_144d9dcb0(v2, a2, sub_144e51990(v2, a2, a3, a4, v1, 0));
        *(uint16_u *)((void *)v2 + ((uint64_t)((uint32_t)a2 >> 2) << 1) + 0x6200) = 0;
    }
    return;
}

void sub_14534b830(struct s_14534b830_0 *a1, void *a2)
{
    struct s_14534b830_32 *v1;
    uint64_t v2, v6, v7, v8;
    int32_t v3;
    float v4, v5, v9, v10, v11, v14;
    void *v12, *v13, *v15, *v16, *v17, *v18;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_7c[20];

    v1 = (struct s_14534b830_32 *)a1->f0x9d318_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x4_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            *(ptr_u *)&local_7c[12] = a2;
            *(uint64_u *)&local_7c[4] = v3;
            if (v3 >= 1) {
                v4 = a1->f0x8_f32;
                v5 = a1->f0xc_f32;
                v6 = 8;
                v7 = 0;
                do {
                    v8 = a1->f0x9d318_64;
                    local_88 = 0;
                    sub_14534ba40(a1, v8 + v6, local_7c, &local_80, &local_84, &local_88);
                    v9 = as_f32(local_88);
                    v10 = as_f32(local_80);
                    v11 = *(float_u *)local_7c;
                    v12 = (void *)a1 + (v7 << 2);
                    v13 = v12 + 4496;
                    *(float_u *)v13 = v11;
                    *(float_u *)(v12 + 4500) = v10;
                    *(float_u *)(v12 + 4504) = v9;
                    *(float_u *)(v12 + 4508) = v5 + v9;
                    v14 = as_f32(local_84);
                    v15 = v12 + 4512;
                    *(float_u *)v15 = v11;
                    *(float_u *)(v12 + 4516) = v10;
                    *(float_u *)(v12 + 4520) = v14 - v5;
                    *(float_u *)(v12 + 4524) = v14;
                    v16 = v12 + 4528;
                    *(float_u *)v16 = v11 - v4;
                    *(float_u *)(v12 + 4532) = v11;
                    *(float_u *)(v12 + 4536) = v14;
                    *(float_u *)(v12 + 4540) = v9;
                    v17 = v12 + 4544;
                    *(float_u *)v17 = v10;
                    *(float_u *)(v12 + 4548) = v4 + v10;
                    *(float_u *)(v12 + 4552) = v14;
                    *(float_u *)(v12 + 4556) = v9;
                    v18 = (void *)a1 + v7;
                    *(uint128_t *)(v18 + 0x5190) = *(uint128_t *)v13;
                    *(uint128_t *)(v18 + 0x6190) = *(uint128_t *)v15;
                    *(uint128_t *)(v18 + 0x7190) = *(uint128_t *)v16;
                    *(uint128_t *)(v18 + 0x8190) = *(uint128_t *)v17;
                    v7 = v7 + 16;
                    v6 = v6 + 24;
                } while ((uint64_t)(uint32_t)v3 << 4 != v7);
            }
            a2 = *(ptr_u *)&local_7c[12];
            v2 = *(uint64_u *)&local_7c[4] << 6;
        }
    }
    VCALL(a2, 34)(a2, *(uint16_u *)&g_147c821fa, (void *)a1 + 4496, v2, 64);
    return;
}

void sub_14534ba40(struct s_14534ba40_0 *a1, struct s_14534ba40_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(float_u *)a3 = f32_max_x86((float)(int32_t)(int16_t)a2->f0x4_16, a1->f0x8_f32 + a1->f0x20_f32);
    *(float_u *)a4 = f32_min_x86((float)(int32_t)(int16_t)a2->f0x8_16, a1->f0x24_f32 - a1->f0x8_f32);
    *(float_u *)v2 = f32_max_x86((float)(int32_t)(int16_t)a2->f0x6_16, a1->f0xc_f32 + a1->f0x28_f32);
    *(float_u *)v1 = f32_min_x86((float)(int32_t)(int16_t)a2->f0xa_16, a1->f0x2c_f32 - a1->f0xc_f32);
    return;
}
