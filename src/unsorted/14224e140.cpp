#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14224e140.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140229980.h"
#include "unsorted/140502de0.h"
#include "unsorted/14052f920.h"
#include "unsorted/14052fa20.h"
#include "unsorted/14052fa30.h"
#include "unsorted/14052faa0.h"
#include "unsorted/140591410.h"
#include "unsorted/140594970.h"
#include "unsorted/1405949b0.h"
#include "unsorted/141208cd0.h"
#include "unsorted/1416c32b0.h"
#include "unsorted/1417c9de0.h"
#include "unsorted/1419788d0.h"
#include "unsorted/1419864d0.h"
#include "unsorted/141a4cf00.h"
#include "unsorted/141b467b0.h"
#include "unsorted/14224ba20.h"
#include "unsorted/14224e110.h"
#include "unsorted/1423188f0.h"
#include "unsorted/142a46ec0.h"
#include "unsorted/142a4a4c0.h"
#include "unsorted/142a72aa0.h"
#include "unsorted/1440f85f0.h"
#include "unsorted/1440f88f0.h"
#include "unsorted/144e35ec0.h"
#include "unsorted/144f97130.h"

int8_t class_146199d60__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224e6c0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_146199d60__vf1(uint64_t a1, void *a2)
{
    sub_14224e6c0(a2);
    return a2;
}

int32_t class_146199d60__vf4(void)
{
    return *(uint32_u *)&g_147455670;
}

void class_146199d60__vf8(uint64_t a1, struct s_14224e1a0_1 *a2, uint64_t a3, uint8_t a4)
{
    uint32_t v1;
    struct s_141a4d070_0 *v2;
    struct class_1463164b0 *v3;
    struct class_1463164e0 *v4;

    if (a4 == 0) {
        return;
    }
    v1 = a2->f0x140_32;
    v2 = ((struct s_140598160_0 *)(*(ptr_u *)&g_147bc7e58));
    v3 = (struct class_1463164b0 *)sub_144f97130(24);
    if (v3 != NULL) {
        v3->f0x8_32 = v1;
        v3->vt = ((struct class_1463164b0_vtbl *)((void *)&g_1463164b0));
        v3->f0x10_16 = 11;
    }
    sub_141a4d070(v2, v3);
    v4 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v4 != NULL) {
        v4->f0x8_32 = v1;
        v4->vt = ((struct class_1463164e0_vtbl *)((void *)&g_1463164e0));
        v4->f0x10_32 = 0x10005;
    }
    sub_141a4d070(v2, v4);
    sub_1416c3360(((char *)((void *)v2)) + 952, v1); return;
}

int32_t class_146199d60::vf14(struct s_14052fe70_1 *a2)
{
    struct s_14224e240_33 *v1;
    struct s_14224e240_34 *v2;
    uint8_t v3, v8, v10, v11, v13, v17, v18, v19;
    uint128_t v4, v5, v16;
    void *v6;
    float v7, v15;
    struct s_14224e240_35 *v9;
    uint64_t v12;
    struct s_144e36e50_0 *v14;
    uint8_t local_83;
    uint8_t local_82;
    uint8_t local_81;
    uint8_t local_80[16];
    uint32_t local_6c;
    uint8_t local_68[16];

    if (*(uint32_u *)(a2->f0x18_64 + 12) != 3) {
        return 2;
    }
    v1 = (struct s_14224e240_33 *)a2->f0x10_64;
    v2 = (struct s_14224e240_34 *)a2->f0x0_64;
    v3 = (uint8_t)sub_142a4a9a0(v1->f0x42_16, 11);
    if (v3 == 0) {
        sub_141b467b0(v1, a2, 0xf9b6e5d3, ((uint64_t)("alert_triangle")), 11, 0, 0);
        sub_1419788d0(((void *)(*(uint64_u *)&g_147bc7e58 + 952)), v2->f0x140_32);
    }
    ((void (*)(FD_ANYARGS))sub_14224e500)(v2->f0xb0_64,   &v4);
    ((void (*)(FD_ANYARGS))sub_14224e530)(v2->f0xb0_64,   &v5);
    local_81 = 0;
    local_82 = 0;
    local_83 = 0;
    v6 = (void *)v2->f0xb0_64;
    v7 = as_f32((uint32_t)v4) * 255.0f;
    v8 = f32_to_i32_trunc(as_f32((uint32_t)v5) * 255.0f);
    v9 = (struct s_14224e240_35 *)VCALL(v6, 23)(v6, 255.0f, insert128(v4, as_u32(v7), 0, 32));
    if (v9 == NULL) {
        v10 = 0;
        v11 = 0;
    } else {
        v12 = sub_141986710(v9->f0x9c_32);
        v13 = v1->f0x4a_8;
        v1->f0x4a_8 = v12;
        v10 = v13 != (uint8_t)v12;
        v11 = v12;
    }
    sub_142a72f10(v1->f0x0_32, ((void *)(v1->f0x8_64)), (uint8_t)f32_to_i32_trunc(v7), v8, this->f0x18_8, ((uint64_t)(&local_81)), ((uint64_t)(&local_82)), ((uint64_t)(&local_83)));
    if (v3 != 0 && local_81 == 0 && local_82 == 0 && ((local_83 | v10) & 1) == 0) {
        return 2;
    }
    sub_14052fbe0(v1->f0x0_32, ((void *)(v1->f0x8_64)), ((struct class_14658ff50 *)(local_80)), 11);
    sub_14052fbe0(v1->f0x0_32, ((void *)(v1->f0x8_64)), ((struct class_14658ff50 *)(local_68)), 5);
    v14 = ((struct s_14052fd70_32 *)(*(ptr_u *)&local_68[8]));
    if (as_f32((uint32_t)v4) >= 0.0f) {
        sub_1405915e0(v14, 0);
        sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)&local_80[8])), (__clobbered_rdx & 0xffffffffffffff00) | 1);
        v15 = this->f0x2c_f32;
        v16 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < v15), 0, 32), (uint128_t)as_u32(v15), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v4))), 0, 32));
        this->sub_14224e560(&local_6c, v16);
        v17 = local_81;
        v18 = v3 ^ 1;
        if ((v18 | v17) != 1) {
            v19 = 0;
        } else {
            sub_140594970(((struct s_14052fd40_0 *)(local_80)), ((uint64_t)("level")), v16, 1);
            v19 = v17;
        }
        if (v19 != 0 || ((local_83 | v18) & 1) != 0) {
            sub_1423188f0(((struct s_14052fd40_0 *)(local_80)), ((uint64_t)("color")), local_6c, 1);
        }
        if ((v10 | v18) == 1) {
            sub_14059b680(((struct s_14052fd40_0 *)(local_80)), ((uint64_t)("awarenessDotVisible")), v11, 0);
        }
        if ((v18 | local_82) == 1) {
            sub_141208cd0(((struct s_14052fd40_0 *)(local_80)), v8, 1);
        }
    } else {
        sub_1405915e0(v14, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)&local_80[8])), 0);
    }
    class_1461ac380__dtor((struct class_1461ac380 *)local_68);
    class_1461ac380__dtor((struct class_1461ac380 *)local_80);
    return 2;
}

void sub_14224e500(void *a1)
{
    struct s_1440f85f0_0 *v1;

    v1 = (struct s_1440f85f0_0 *)VCALL(a1, 23)(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1440f85f0(v1, 0); return;
}

void sub_14224e530(void *a1)
{
    struct s_1440f88f0_0 *v1;

    v1 = (struct s_1440f88f0_0 *)VCALL(a1, 23)(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1440f88f0(v1); return;
}

void class_146199d60::sub_14224e560(void *a2, float a3)
{
    uint128_t xmm1;
    float v1, v3;
    uint128_t v2, v5, v6;
    int32_t v4;
    uint64_t v7;

    if (!(0.33f > a3)) {
        if (!(a3 >= 0.33f) || !(0.66f > a3)) {
            if (a3 >= 0.66f) {
                v1 = f32_fma(a3, 3.030303f, -2.0f);
                v2 = this->f0x10_64;
                v3 = as_f32((uint32_t)~(int32_t)-(int32_t)(v1 < 0.0f) & as_u32(f32_min_x86(1.0f, v1)));
            } else {
                v2 = v_eq32x4(xmm1, xmm1);
                v3 = 0.0f;
            }
        } else {
            v2 = this->f0xc_64;
            v3 = f32_fma(a3, 3.030303f, -1.0f);
        }
    } else {
        v2 = this->f0x8_64;
        v3 = a3 * 3.030303f;
    }
    v4 = (uint8_t)(v2 >> 24);
    v5 = (uint32_t)v2;
    v6 = v_lshrv32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
    v7 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4(v2, v2, 1, 1, 1, 1), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v6)), v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), v_sitof32x4(v6))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
    *(uint32_u *)a2 = (uint32_t)(v7 >> 32) | ((uint32_t)v7 | ((f32_to_i32_trunc(f32_fma(v3, (float)(int32_t)((uint8_t)(v2 >> 56) - (uint32_t)v4), (float)v4)) << 24) | (uint8_t)f32_to_i32_trunc(f32_fma(v3, (float)(int32_t)((uint8_t)(v2 >> 32) - (uint32_t)(uint8_t)v2), as_f32((uint32_t)v_sitof32x4(v2 & 0xff000000ff))))));
    return;
}

void sub_14224e6c0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b848;
    return;
}
