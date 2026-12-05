#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417bb3b0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007d30.h"
#include "unsorted/14001bd40.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401938d0.h"
#include "unsorted/14025f410.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/1416700e0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144f62e80.h"

void class_146699460::vf59(void *a2)
{
    struct s_1417bb3b0_32 *v1;
    struct s_1417bb3b0_34 *v2;
    void *v3, *v5;
    v256_t v4, v6;

    v1 = (struct s_1417bb3b0_32 *)this->f0x3b30_64;
    if ((uint8_t)sub_14069e270(((void *)(v1->f0x10_64))) == 0) {
        ((struct class_146698b60 *)((struct class_146698b60 *)this))->vf59(a2); return;
    }
    if ((this->f0x3b40_8 & 1) == 0) {
        ((struct class_146698b60 *)((struct class_146698b60 *)this))->vf59(a2); return;
    }
    v2 = ((struct s_14025f410_34 *)(*(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(v1->f0x8_64))) + 48)));
    v3 = ((char *)((void *)v2)) + 496;
    if ((v2->f0x1e0_8 & 1) != 0) {
        v4 = *(v256_u *)v3;
        *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)((void *)v2)) + 528);
        *(v256_u *)a2 = v4;
        return;
    }
    v5 = ((char *)((void *)v2)) + 448;
    sub_140004b40(((struct s_140004b40_0 *)(v5)));
    if ((v2->f0x1e0_8 & 1) == 0) {
        ((struct class_146698b60 *)((struct class_146698b60 *)this))->vf59(v3);
        v2->f0x1e0_8 = v2->f0x1e0_8 | 1;
    }
    v6 = *(v256_u *)v3;
    *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)((void *)v2)) + 528);
    *(v256_u *)a2 = v6;
    sub_144d9dab0(((struct s_140004b40_0 *)(v5))); return;
}

void class_146698b60::vf59(void *a2)
{
    uint64_t v1, v4, v13;
    struct s_144e05fa0_0 *v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[32];

    v1 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(this->f0x3b30_64 + 16) + 128))), 0x8133de19);
    this->vt->vf62(this, &local_c8);
    local_b8 = local_c8;
    v2 = (struct s_144e05fa0_0 *)this->f0x8_64;
    if ((uint32_t)v1 == (uint32_t)sub_144e05fa0(v2)) {
        v3 = u128(0x3f80000000000000, 0x0);
    } else {
        v4 = this->vt->vf30(this, (uint32_t)v1);
        this->vt->vf33(this, (uint32_t)v4, local_88);
        v3 = *(uint128_t *)local_88;
        v2 = (struct s_144e05fa0_0 *)this->f0x8_64;
    }
    v5 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v7 = v_fmuladd32x4(v6, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v5, 0x3f800000));
    v8 = v_fadd32x4(v7, v7);
    local_a8 = v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v3, v3, 3, 3, 7, 7), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v6), v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v5)));
    sub_1416700e0(&local_98, &local_a8, &local_b8);
    v9 = local_98;
    v10 = local_c8;
    if ((uint32_t)v1 == (uint32_t)sub_144e05fa0(v2)) {
        v11 = v10;
        v12 = 0;
    } else {
        v13 = this->vt->vf30(this, (uint32_t)v1);
        this->vt->vf33(this, (uint32_t)v13, local_88);
        v11 = local_c8;
        v12 = *(uint128_t *)&local_88[16];
    }
    v14 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16), v_fmul32x4(v9, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17)), 0x3f800000);
    *(uint128_t *)a2 = v18;
    *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v18, v18, 1, 2, 4, 7)), v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_shuffle32x4(v10, v10, 1, 2, 4, 7)));
    *(uint128_t *)(((char *)(a2)) + 32) = v11;
    *(uint128_t *)(((char *)(a2)) + 48) = v12;
    return;
}
