#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431806b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c10.h"
#include "unsorted/140007980.h"
#include "unsorted/140014c20.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/1401ef950.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402d6a30.h"
#include "unsorted/1412d13f0.h"
#include "unsorted/1412fce20.h"
#include "unsorted/1413ef620.h"
#include "unsorted/1415595b0.h"
#include "unsorted/141a335e0.h"
#include "unsorted/141eb3950.h"
#include "unsorted/142cf7170.h"
#include "unsorted/142f23ca0.h"
#include "unsorted/14316bec0.h"
#include "unsorted/143180670.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9db40.h"
#include "unsorted/144e58980.h"
#include "unsorted/144f97130.h"
#include "unsorted/14526ac00.h"
#include "unsorted/14526ac10.h"
#include "unsorted/1452f06f0.h"
#include "unsorted/1455db8cc.h"

void class_1463d1830__vf1(uint64_t a1, uint64_t a2, uint32_t a3)
{
    struct class_1463cf1c0 *v1;

    v1 = (struct class_1463cf1c0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_1463cf1c0 *)(v1))->ctor(a2, a3);
    }
    return;
}

struct class_1463d1830 *class_1463d1830::vf2()
{
    struct class_1463d1830 *v1, *v2;

    v1 = (struct class_1463d1830 *)sub_144f97130(16);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        ((struct class_1463cf060 *)((struct class_1463cf060 *)v1))->ctor();
        v1->vt = ((struct class_1463d1830_vtbl *)((void *)&g_1463d1830));
        v1->f0x8_64 = 0;
        v2 = v1;
    }
    sub_14316cfe0(this, v2);
    return v1;
}

struct class_1463cf1c0 *class_1463cf1c0::ctor(uint64_t a2, uint32_t a3)
{
    ((struct class_1463cf160 *)((struct class_1463cf160 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1463cf1c0_vtbl *)((void *)&g_1463cf1c0));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 32)));
    return this;
}

struct class_1463cf1c0 *class_1463cf1c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_1463cf1c0__vf1(void)
{
    return (uint64_t)&g_146abaca0;
}

void class_1463cf1c0::vf2(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1431807c0_32 *v1;

    v1 = (struct s_1431807c0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)this)) + 32)), v1->f0x8_32, 6, (a4 & 0xffffffffffffff00) | 1, 0xffff);
    }
    return;
}

void class_1463cf1c0::vf3()
{
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)this)) + 32))); return;
}

uint64_t class_1463cf1c0::vf6()
{
    struct s_14526ac10_0 *v1;

    v1 = (struct s_14526ac10_0 *)this->f0x20_64;
    if ((uint8_t)sub_144d9db40(v1) == 0) {
        return 0;
    }
    return sub_14526ac00(v1);
}

void class_1463cf1c0::vf7(struct s_143180830_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_143180830_33 *v1;
    struct s_143180830_34 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28;
    struct s_143180830_37 *v29;
    uint64_t v30, v31, v32, v34, v37, v38;
    bool v33;
    void *v35, *v36;
    uint32_t v39, v40, v41;
    uint32_t local_c8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_143180830_33 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (sub_144e58980(a2->f0x9c_32) != 0) {
        return;
    }
    v2 = (struct s_143180830_34 *)a5;
    sub_14526ac00(((struct s_140003c10_0 *)(this->f0x20_64)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v4 = *(uint128_t *)&a2->f0x40_32;
    v5 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v6 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_shuffle32x4(v6, v_shuffle32x4(v4, v5, 0, 5, 2, 3), 4, 5, 2, 3);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
    v10 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
    v11 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v9), v10, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = rsqrtps(v11);
    v13 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v4, 2, 0, 5, 4);
    v14 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v6, 0, 5, 2, 3);
    v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
    v16 = v_fadd32x4(v13, v15);
    v17 = v_fsub32x4(v13, v15);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v19 = a2->f0x68_32;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
    v22 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
    v23 = (uint32_t)v18;
    v24 = a2->f0x40_32;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = a2->f0x54_32;
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = (uint32_t)v_fcmp_olt32x4(0, v10);
    if (0.0f > v2->f0x30_f32) {
        sub_142f23d90(v2, 0.5f);
    }
    v29 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v30 = v29->f0x20_64;
    for (;;) {
        if ((uint32_t)v30 == 0x1fffe) break;
        v31 = (uint64_t)(uint32_t)v30 << 2;
        v32 = v29->f0x20_64;
        v33 = v30 == v32;
        v29->f0x20_64 = v33 ? (*(uint32_u *)(v29->f0x28_64 + v31) & 0x1ffff) | (v30 & 0xffffffff00000000) : v32;
        if (v30 == v32) {
            v29->f0x10_32 = v29->f0x10_32 + 1;
            v34 = v29->f0x28_64 + v31;
            *(uint32_u *)v34 = *(uint32_u *)v34 | v29->f0x30_32;
            v35 = (void *)v29->f0x0_64;
            if (v35 == NULL) break;
            v36 = ((char *)(v35)) + v29->f0x8_32 * (uint32_t)v30;
            if (v29->f0x18_64 != 0) {
                sub_14004c030(v29, v36);
            }
            v37 = *(uint64_u *)&g_14a02dc00;
            v38 = *(uint64_u *)&g_14a02dbf0;
            local_88 = v_select32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v11, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v25, v20) & v_fcmp_olt32x4(v27, v20), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v11, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v25, v27), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v22, v22, 1, 2), v11, 0, 5, 2, 3), v_shuffle32x4(v18, v18, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 2, 5, 4), v11, 4, 1, 2, 3)))));
            local_98 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v3);
            local_b8 = 4;
            local_a0 = v37;
            local_b0 = v38;
            local_a8 = 512;
            v39 = v2->f0x30_32;
            v40 = v1->f0x8_32;
            v41 = v1->f0xc_32;
            local_c8 = 0xbf800000;
            ((struct class_1466cb1e0 *)((struct class_1466cb1e0 *)v36))->ctor(v40, v41, 0, v39, 0x3f000000, ((uint64_t)(&local_b8)), 0, ((uint64_t)(&local_98)), ((uint64_t)(&local_88)), ((uint64_t)(&local_b0)), 0xbf800000, 0, ((uint64_t)(&local_a8)), ((uint64_t)(&local_a0)), 0, 0, 0, 0, 0, __unset(stack_a8));
            v2->f0x10_64 = (uint64_t)v36;
            v2->f0x19_8 = 1;
            return;
        }
        v30 = v33 ? v30 : v32;
    }
    __trap("bp");
}

void class_1463cf1c0::dtor()
{
    this->vt = ((struct class_1463cf1c0_vtbl *)((void *)&g_1463cf1c0));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 32)));
    ((struct class_1463cf160 *)((struct class_1463cf160 *)this))->dtor(); return;
}
