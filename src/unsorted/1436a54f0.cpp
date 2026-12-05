#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436a54f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140080cb0.h"
#include "unsorted/143097360.h"
#include "unsorted/143698af0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fbd2b0.h"

int8_t class_1464cdd50::vf146(struct s_140001440_32 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1436a54f0_32 *v1;
    uint8_t v2;
    struct s_144fbd2b0_0 *v3;
    uint128_t v4;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1436a54f0_32 *)sub_144dd7510(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint8_t)(v1->f0xfa_8 - 5) < 2;
    }
    v3 = (struct s_144fbd2b0_0 *)this->f0x1f0_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = *(uint32_u *)(((char *)(sub_144fbd2b0(v3))) + 20);
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 48)), &local_58);
    local_68 = local_58;
    return sub_1436a55a0(a2, &local_68, v2, v4, a3, a4);
}

int8_t sub_1436a55a0(struct s_1436a55a0_0 *a1, void *a2, uint8_t a3, float a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v4, v5, v6, v12;
    struct s_1436a55a0_32 *v2;
    struct s_1436a55a0_33 *v3;
    float v7, v8, v9, v13, v15;
    void *v10, *v11;
    uint64_t v14;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_1436a55a0_32 *)sub_144da6540(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1436a55a0_33 *)v2->f0x1098_64;
    if (v3 == NULL) {
        return 0;
    }
    local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_68, &local_58);
    v4 = v_fsub32x4(local_58, v1);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    if (a3 != 0) {
        v9 = 5.0f;
    } else {
        v9 = 1.0f;
    }
    v10 = (void *)a6;
    v11 = (void *)a5;
    if (v3->f0x425_8 != 0) {
        v12 = 0x41200000;
    } else {
        v12 = 0x40200000;
    }
    v13 = as_f32((uint32_t)(insert128(v12, as_u32(as_f32((uint32_t)v12) * v9 / f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7)), 0.1f)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    *(float_u *)v11 = v13;
    *(float_u *)v10 = v13 + v13;
    v14 = sub_144ef6280(a1->f0x9c_32);
    if (v14 == 0) {
        return 1;
    }
    if ((*(uint8_t *)(v14 + 137) & 2) == 0 && (*(uint8_t *)(v14 + 277) & 2) == 0) {
        return 1;
    }
    if (a4 > 0.8f) {
        v15 = 0.0f;
    } else {
        if (!(a4 > 0.5f)) {
            return 1;
        }
        v15 = f32_fma(a4, -3.3333333f, 2.6666665f) * *(float_u *)v11;
    }
    *(float_u *)v11 = v15;
    return 1;
}
