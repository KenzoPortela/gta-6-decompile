#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142004e10.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14026bba0.h"
#include "unsorted/14067a900.h"
#include "unsorted/140c58fe0.h"
#include "unsorted/140dd6b90.h"
#include "unsorted/1411771a0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edc710.h"
#include "unsorted/144edcc50.h"

void sub_142004e10(struct class_1463d6d70 *a1, float a2, struct s_142004e10_2 *a3, uint32_t a4)
{
    void *v1;
    struct s_142004e10_32 *v2;
    uint32_t v3, v6;
    uint128_t v4, v7, v10, v14;
    struct s_142004e10_33 *v5;
    float v8, v9, v11, v12, v13, v15;
    struct s_142004e10_34 *v16;
    uint128_t local_98;
    uint128_t local_88;

    if (a1->f0xb8_8 != 1) {
        return;
    }
    if ((uint8_t)sub_144e238f0(a4) == 0) {
        return;
    }
    v1 = (void *)sub_144e6ea40(a4);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_141178cb0(sub_144e6e9f0(v1)) == 0) {
        if (*(uint32_u *)&g_14abbef40 - a1->f0xb4_32 > 1000) {
            return;
        }
    }
    v2 = (struct s_142004e10_32 *)sub_144edcb10(a3);
    v3 = v2->f0x10_32;
    local_88 = *(uint128_t *)v2;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v3, 1,   &v4);
    v5 = (struct s_142004e10_33 *)sub_144ecfea0(a3);
    v6 = v5->f0x10_32;
    local_98 = *(uint128_t *)v5;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v6, 1,   &v7);
    v8 = as_f32((uint32_t)v7) - as_f32((uint32_t)v4);
    v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v10 = fmodf(v9 + v8, 6.2831855f);
    v11 = as_f32((uint32_t)v10) - v9;
    if (!(-3.1415927f >= v11)) {
        if (1.4835298f > as_f32((uint32_t)(insert128(v10, as_u32(v11), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            return;
        }
    }
    v12 = a2 - as_f32((uint32_t)v4);
    v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v14 = fmodf(v13 + v12, 6.2831855f);
    v15 = as_f32((uint32_t)v14) - v13;
    if (!(-3.1415927f >= v15)) {
        if (0.7853982f > as_f32((uint32_t)(insert128(v14, as_u32(v15), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            return;
        }
    }
    v16 = (struct s_142004e10_34 *)a3->f0x2688_64;
    if (v16 != NULL) {
        if (v16->f0x172_8 != 0) {
            return;
        }
        if ((uint8_t)sub_140dd6b90((void *)a3 + 8144) == 0) {
            return;
        }
    }
    sub_140c5aec0(v1, 0xe7f88fa7, 1, 500); return;
}
