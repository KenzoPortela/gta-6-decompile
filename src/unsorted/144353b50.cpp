#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144353b50.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140057650.h"
#include "unsorted/140269d30.h"
#include "unsorted/14049e200.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/1407f2800.h"
#include "unsorted/140986c20.h"
#include "unsorted/140a58480.h"
#include "unsorted/140a585f0.h"
#include "unsorted/1411c3d80.h"
#include "unsorted/1412ec740.h"
#include "unsorted/1413a6760.h"
#include "unsorted/14156f0b0.h"
#include "unsorted/141623b10.h"
#include "unsorted/1418b7760.h"
#include "unsorted/1419c0f30.h"
#include "unsorted/141a763a0.h"
#include "unsorted/141b47fa0.h"
#include "unsorted/141c3d480.h"
#include "unsorted/1420c6f90.h"
#include "unsorted/144353b10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145af5800.h"
#include "unsorted/145bad0c0.h"

int8_t class_1465e8960__vf10(uint64_t a1, struct s_141b49bd0_0 *a2)
{
    uint8_t local_1[1];

    sub_141b49bd0(a2, local_1);
    return 1;
}

void *sub_144353b70(void *a1, uint32_t a2)
{
    if (a2 != 0) {
        sub_1404c30c0(a1, 24);
    }
    return a1;
}

void class_1465e2450::vf3()
{
    struct class_1465e2450 *v1;

    v1 = (struct class_1465e2450 *)sub_144f97130(240);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465e2450_vtbl *)((void *)&g_1465e2450));
        memcpy(((char *)((void *)v1)) + 16, ((char *)((void *)this)) + 16, 224);
    }
    return;
}

void class_1465e2430::vf3()
{
    struct class_1465e2430 *v1;
    uint16_t v2, v10;
    uint64_t v3, v7, v11, v13, v16;
    void *v4, *v5, *v6, *v8, *v9, *v12, *v14, *v15, *v17, *v18;

    v1 = (struct class_1465e2430 *)sub_144f97130(80);
    if (v1 == NULL) {
        return;
    }
    v1->vt = ((struct class_1465e2430_vtbl *)((void *)&g_1465e2430));
    *(v256_u *)(((char *)((void *)v1)) + 8) = *(v256_u *)(((char *)((void *)this)) + 8);
    v1->f0x28_8 = this->f0x28_8;
    v1->f0x30_64 = 0;
    v1->f0x38_32 = 0;
    v2 = this->f0x38_16;
    if (v2 != 0) {
        v1->f0x38_16 = v2;
        v1->f0x3a_16 = v2;
        v3 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 5);
        v4 = (void *)sub_144d9c140(4, v3);
        v5 = v4;
        do {
            if (v5 != NULL) {
                sub_1418bc0a0(((char *)(v5)) + 4);
            }
            v5 = ((char *)(v5)) + 36;
            v3 = v3 - 36;
        } while (v3 != 0);
        v1->f0x30_64 = (uint64_t)v4;
        v6 = (void *)this->f0x30_64;
        v7 = 0;
        do {
            v8 = ((char *)(v6)) + v7;
            v9 = ((char *)(v4)) + v7;
            *(uint32_u *)(((char *)(v9)) + 32) = *(uint32_u *)(((char *)(v8)) + 32);
            *(v256_u *)v9 = *(v256_u *)v8;
            v7 = v7 + 36;
        } while ((uint64_t)((uint32_t)v2 << 2) * 9 != v7);
    }
    v1->f0x40_64 = 0;
    v1->f0x48_32 = 0;
    v10 = this->f0x48_16;
    if (v10 == 0) {
        return;
    }
    v1->f0x48_16 = v10;
    v1->f0x4a_16 = v10;
    v11 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 5);
    v12 = (void *)sub_144d9c140(8, v11);
    v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v14 = v12;
    do {
        if (v14 == NULL) goto continue_b16;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v13 == 0) {
            *(uint64_u *)v14 = 0;
        }
        sub_1418bc0a0(((char *)(v14)) + 8);
    continue_b16:
        v14 = ((char *)(v14)) + 40;
        v11 = v11 - 40;
    } while (v11 != 0);
    v1->f0x40_64 = (uint64_t)v12;
    v15 = (void *)this->f0x40_64;
    v16 = 0;
    do {
        v17 = ((char *)(v15)) + v16;
        v18 = ((char *)(v12)) + v16;
        *(uint64_u *)v18 = *(uint64_u *)v17;
        *(v256_u *)(((char *)(v18)) + 8) = *(v256_u *)(((char *)(v17)) + 8);
        v16 = v16 + 40;
    } while ((uint64_t)v17 + 40 != (uint64_t)v15 + (uint64_t)v10 * 40);
    return;
}

struct class_1465e2470 *class_1465e2470::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_144353de0(void)
{
    struct class_1465e2470 *v1;
    struct class_14633d7c0 *v2;
    struct class_14633d7c0 *v3;
    uint32_t v4, v5;

    if (*(uint8_t *)&g_149fee3e0 != 0) {
        sub_145af5800(((struct class_1465e2470 *)(*(uint64_u *)&g_149fee408))); return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149fee3e8)));
    if (*(uint8_t *)&g_149fee3e0 != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fee3e8)));
        sub_145af5800(((struct class_1465e2470 *)(*(uint64_u *)&g_149fee408))); return;
    }
    v1 = (struct class_1465e2470 *)sub_144f97130(128);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        ((struct class_1465e2470 *)(v1))->ctor();
        v2 = (struct class_14633d7c0 *)sub_144f97130(24);
        if (v2 != NULL) {
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
            v2->f0x10_64 = (uint64_t)v1;
        }
    }
    v3 = ((struct class_14633d7c0 *)(*(ptr_u *)&g_149fee410));
    if (v3 != NULL) {
        v4 = v3->f0x8_32;
        v3->f0x8_32 = v4 - 1;
        if (v4 == 1) {
            v3->vt->vf1(v3);
            v5 = v3->f0xc_32;
            v3->f0xc_32 = v5 - 1;
            if (v5 == 1) {
                v3->vt->vf2(v3);
            }
        }
    }
    *(ptr_u *)&g_149fee408 = v1;
    *(ptr_u *)&g_149fee410 = v2;
    *(uint8_t *)&g_149fee3e0 = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fee3e8)));
    sub_145af5800(((struct class_1465e2470 *)(*(uint64_u *)&g_149fee408))); return;
}

void class_1465e2470::dtor()
{
    uint64_t v1, v4, v6, v7, v8, v9;
    uint16_t v2;
    void *v3, *v5;

    this->vt = ((struct class_1465e2470_vtbl *)((void *)&g_1465e2470));
    sub_145af5800(this);
    if (this->f0x7a_16 != 0) {
        v1 = this->f0x70_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = this->f0x62_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x58_64;
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 26) == 0) goto continue_b8;
            v6 = *(uint64_u *)(((char *)(v5)) + 16);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b8:
            v4 = v4 + 32;
        } while ((uint32_t)v2 << 5 != v4);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    if (this->f0x4a_16 != 0) {
        v7 = this->f0x40_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (this->f0x32_16 != 0) {
        v8 = this->f0x28_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (this->f0x1a_16 != 0) {
        v9 = this->f0x10_64;
        if (v9 != 0) {
            sub_144d9c130(v9); return;
        }
    }
    return;
}

void sub_144353f90(void)
{
    struct class_14669edc0 *v1;

    v1 = (struct class_14669edc0 *)sub_1407f2880(304);
    if (v1 != NULL) {
        v1->vt = ((struct class_14669edc0_vtbl *)((void *)&g_14669b8d0));
        sub_141623d50(((struct s_141623d50_0 *)(((char *)((void *)v1)) + 16)), 0);
        v1->vt = ((struct class_14669edc0_vtbl *)((void *)&g_14669edc0));
    }
    return;
}

void sub_144353fe0(uint64_t a1, struct class_14669edc0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14669edc0_vtbl *)((void *)&g_14669b8d0));
        sub_141623d50(((struct s_141623d50_0 *)(((char *)((void *)a2)) + 16)), 0);
        a2->vt = ((struct class_14669edc0_vtbl *)((void *)&g_14669edc0));
    }
    return;
}

struct class_14669edc0 *class_14669edc0::deleting_dtor(uint64_t a2)
{
    struct s_144354020_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_14669edc0_vtbl *)((void *)&g_14669b8d0));
    v1 = (struct s_144354020_32 *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        sub_1404c30c0(this, 304);
    }
    return this;
}

struct class_14659e650 *class_14669edc0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dbf210));
}

void class_14669edc0::vf2()
{
    struct class_14669edc0 *v1;
    struct s_144354080_33 *v2;
    v256_t v3, v4, v5;

    v1 = (struct class_14669edc0 *)sub_1407f2880(304);
    if (v1 == NULL) {
        return;
    }
    v1->vt = ((struct class_14669edc0_vtbl *)((void *)&g_14669b8d0));
    *(uint128_t *)(((char *)((void *)v1)) + 16) = *(uint128_t *)(((char *)((void *)this)) + 16);
    v2 = (struct s_144354080_33 *)this->f0x20_64;
    v1->f0x20_64 = (uint64_t)v2;
    if (v2 != NULL) {
        v2->f0x10_32 = v2->f0x10_32 + 1;
    }
    *(v256_u *)(((char *)((void *)v1)) + 40) = *(v256_u *)(((char *)((void *)this)) + 40);
    v1->f0x48_64 = this->f0x48_64;
    v1->f0x50_64 = this->f0x50_64;
    v1->f0x58_64 = this->f0x58_64;
    v1->f0x60_64 = this->f0x60_64;
    v3 = *(v256_u *)(((char *)((void *)this)) + 104);
    v4 = *(v256_u *)(((char *)((void *)this)) + 136);
    v5 = *(v256_u *)(((char *)((void *)this)) + 168);
    *(v256_u *)(((char *)((void *)v1)) + 196) = *(v256_u *)(((char *)((void *)this)) + 196);
    *(v256_u *)(((char *)((void *)v1)) + 168) = v5;
    *(v256_u *)(((char *)((void *)v1)) + 136) = v4;
    *(v256_u *)(((char *)((void *)v1)) + 104) = v3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0xe4_32 = 0;
    }
    v1->f0xe4_32 = this->f0xe4_32;
    *(uint128_t *)(((char *)((void *)v1)) + 240) = *(uint128_t *)(((char *)((void *)this)) + 240);
    v1->f0xfe_64 = this->f0xfe_64;
    v1->vt = ((struct class_14669edc0_vtbl *)((void *)&g_14669edc0));
    *(uint128_t *)(((char *)((void *)v1)) + 272) = *(uint128_t *)(((char *)((void *)this)) + 272);
    *(uint128_u *)(((char *)((void *)v1)) + 286) = *(uint128_u *)(((char *)((void *)this)) + 286);
    return;
}

void sub_1443541e0(uint64_t a1, struct class_1465eae70 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1465eae70_vtbl *)((void *)&g_1465eae70));
    }
    return;
}

void class_1465eae70__vf2(void)
{
    struct class_14669edc0 *v1;

    v1 = (struct class_14669edc0 *)sub_1407f2880(304);
    if (v1 != NULL) {
        v1->vt = ((struct class_14669edc0_vtbl *)((void *)&g_14669b8d0));
        sub_141623d50(((struct s_141623d50_0 *)(((char *)((void *)v1)) + 16)), 0);
        v1->vt = ((struct class_14669edc0_vtbl *)((void *)&g_14669edc0));
    }
    return;
}

void class_1465eae70__vf3(void)
{
    struct class_1465eaf00 *v1;
    uint128_t v2, v3;
    uint64_t v4;

    v1 = (struct class_1465eaf00 *)sub_1407f2880(64);
    if (v1 != NULL) {
        v1->f0x8_64 = 0x7f7fffffffffffff;
        v1->f0x10_8 = 0;
        v1->vt = ((struct class_1465eaf00_vtbl *)((void *)&g_1465eaf00));
        v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), 0));
        v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
        *(uint128_t *)(((char *)((void *)v1)) + 32) = v_shuffle32x4(v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
        v1->f0x30_32 = 0xffffffff;
    }
    return;
}

void class_1465eae70::vf4()
{
    struct class_1465eae70 *v1;

    v1 = (struct class_1465eae70 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->f0x8_32 = this->f0x8_32;
        v1->vt = ((struct class_1465eae70_vtbl *)((void *)&g_1465eae70));
    }
    return;
}

int32_t class_1465eae70::vf9(struct s_1413a6760_1 *a2)
{
    struct s_144354310_32 *v1;
    struct s_144354310_33 *v2;
    uint64_t v3;
    uint32_t v4, v18, v19;
    struct s_144354310_34 *v5;
    uint128_t v6, v7, v8, v9, v11, v12, v13, v15, v16, v17;
    struct s_144354310_35 *v10;
    float v14;
    uint128_t local_48;

    v1 = (struct s_144354310_32 *)a2->f0x20_64;
    v2 = (struct s_144354310_33 *)a2->f0x28_64;
    v3 = sub_1413a6760(__noarg, a2);
    v4 = v2->f0x30_32;
    if (v4 != -1) {
        v5 = (struct s_144354310_34 *)a2->f0x10_64;
        v6 = *(uint128_t *)(((char *)((void *)v1)) + 272);
        v7 = *(uint128_t *)(((char *)((void *)v5)) + 480);
        v8 = v_sub16x8(v6, v7);
        local_48 = v8;
        v9 = v_shuffle32x4(v_fsub32x4(v6, v7), v8, 0, 1, 2, 7);
        v10 = (struct s_144354310_35 *)sub_1415707a0(v5, v4);
        if (v10 != NULL) {
            v11 = v10->f0xf0_64;
            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v13 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v9), v_shuffle32x4(v11, v11, 0, 1, 4, 4));
            v14 = v1->f0x128_f32;
            v15 = v_fmul32x4(v13, v13);
            v16 = (uint128_t)as_u32(v14 * v14);
            v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v17, v17, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v18 = (uint32_t)sub_141c407b0(v5, v5->f0x258_32);
                v19 = v4 - v18 + (v4 == v18);
                return (uint32_t)v3 < v19 ? (uint32_t)v3 : v19;
            }
        }
    }
    return v3;
}

int8_t class_1465eae70::vf10(struct s_141b47fa0_1 *a2)
{
    struct s_144354410_32 *v1;
    struct s_144354410_33 *v2;
    struct s_144354410_34 *v3;
    struct s_144354410_35 *v4;
    struct s_144354410_36 *v5;
    void *v6;
    uint128_t v7, v8, v10, v12, v13, v14, v16, v17, v18, v19, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v100;
    uint32_t v9, v11;
    float v15, v46, v47, v48, v49, v96, v97, v98, v99;
    uint8_t v20, v21;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint64_t local_a8;

    class_1465e8960__vf10(((uint64_t)((struct class_1465e8960 *)__noarg)), a2);
    v1 = (struct s_144354410_32 *)a2->f0x10_64;
    v2 = (struct s_144354410_33 *)a2->f0x40_64;
    v3 = (struct s_144354410_34 *)a2->f0x30_64;
    v4 = (struct s_144354410_35 *)a2->f0x28_64;
    v5 = (struct s_144354410_36 *)sub_1412eed20(v1, v1->f0x1c_32 - 1);
    v6 = ((char *)((void *)v4)) + 272;
    v7 = *(uint128_t *)v6;
    v8 = *(uint128_t *)(((char *)((void *)v1)) + 480);
    v9 = v5->f0x148_32;
    local_f8 = v_sub16x8(v7, v8);
    v10 = v_shuffle32x4(v_fsub32x4(v7, v8), local_f8, 0, 1, 2, 7);
    v11 = v3->f0x30_32;
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v5->f0xf0_64;
    v14 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v10), v_shuffle32x4(v13, v13, 0, 1, 4, 4));
    v15 = v4->f0x128_f32;
    v16 = (uint128_t)as_u32(v15 * v15);
    v17 = v_fmul32x4(v14, v14);
    v18 = (uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = movemask32x4(v_fcmp_ugt32x4(v19, v_shuffle32x4(v16, v16, 0, 0, 0, 0)));
    if (v11 <= v9 || v20 == 0) {
        v21 = v4->f0x12d_8;
        if (v21 != 0) {
            v22 = 0;
        } else {
            v23 = v5->f0x48_64;
            v22 = v_shuffle32x4(v23, v23, 0, 1, 4, 4);
        }
        v2->f0xac_64 = 0x3f8000003f800000;
        if (v4->f0x12c_8 == 1) {
            v24 = v5->f0x6c_32;
            v25 = (uint128_t)as_u32(v5->f0x6c_f32 * 0.63661975f);
            v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
            v27 = (v26 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v28 = v_ftosi_rtz32x4(v_fadd32x4(v26, v27));
            v29 = v_sitof32x4(v28);
            v30 = v_fmuladd32x4(v29, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v29, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v24, v24, 0, 0, 0, 0)));
            v31 = v_fmul32x4(v30, v30);
            v32 = v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v33 = v_fmuladd32x4(v_fmul32x4(v31, v30), v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v30);
            v34 = v28 & u128(0x100000001, 0x100000001);
            v35 = v_select32x4(v_eq32x4(v34, 0), v33, v32);
            v36 = v_select32x4(v_sub32x4(0, v34), v33, v32);
            v37 = v_select32x4(v_eq32x4(v28 & u128(0x200000002, 0x200000002), 0), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000));
            v38 = v_select32x4(v_eq32x4(v_sub32x4(v28, v_eq32x4(v27, v27)) & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000));
            v39 = (uint32_t)v37;
            v40 = (uint32_t)v38;
            v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
            v42 = rcpps(v41);
            v43 = v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42));
            v44 = rcpps(v43);
            v45 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v46 = as_f32((uint32_t)v_select32x4(v45, v_fmuladd32x4(v_fmuladd32x4(v43, v44, u128(0xbf800000bf800000, 0xbf800000bf800000)), v44, v_fneg32x4(v44)), v43));
            v47 = v46 * v46;
            v48 = v47 * v47;
            v49 = f32_fma(v48 * v48 * v46, f32_fma(v47, f32_fma(v47, f32_fma(v47, f32_fma(v47, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v47 * v46, f32_fma(v47, f32_fma(v47, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v45 & (((uint32_t)v43 & 0x80000000) | 0x3fc90fdb)) + v46));
            v2->f0x5c_32 = v_select32x4(insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v37)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v49 + as_f32((uint32_t)v_select32x4(insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v49), 0, 32)));
        }
        v50 = *(uint128_t *)v6;
        v51 = *(uint128_t *)(((char *)((void *)v3)) + 32);
        local_108 = v_sub16x8(v50, v51);
        v52 = v_shuffle32x4(v_fsub32x4(v50, v51), local_108, 0, 1, 2, 7);
        if (v11 > v9) {
            v3->f0x30_32 = v9;
            return v21;
        }
        v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v54 = v_fmuladd32x4(v_shuffle64x2(v53, v53, 1, 3), 0x4200000042000000, v52);
        v55 = v_fmul32x4(v54, v54);
        v56 = (uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
        v58 = rsqrtps(v57);
        if ((v_fcmp_uge32x4(v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v57) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v57)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || ((v20 == 0) | (v9 > v11)) == 0) {
            v3->f0x30_32 = 0xffffffff;
        }
    } else {
        v59 = v5->f0x48_64;
        v60 = v4->f0x120_32;
        v61 = v_fmul32x4(v59, v59);
        v62 = (uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
        v64 = rsqrtps(v63);
        v65 = v4->f0x124_32;
        v66 = rsqrtps(v19);
        v22 = v_fmul32x4(v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v63) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v63), v_shuffle32x4(v60, v60, 0, 0, 0, 0)), v_shuffle32x4(v65, v65, 0, 0, 0, 0)), v14), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66));
        if (v4->f0x12c_8 == 1) {
            v67 = v5->f0x6c_32;
            v68 = (uint128_t)as_u32(v5->f0x6c_f32 * 0.63661975f);
            v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
            v70 = (v69 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v71 = v_ftosi_rtz32x4(v_fadd32x4(v69, v70));
            v72 = v_sitof32x4(v71);
            v73 = v71 & u128(0x100000001, 0x100000001);
            v74 = v_fmuladd32x4(v72, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v72, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v67, v67, 0, 0, 0, 0)));
            v75 = v_fmul32x4(v74, v74);
            v76 = v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v77 = v_fmuladd32x4(v_fmul32x4(v74, v75), v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v74);
            v78 = v_select32x4(v_eq32x4(v73, 0), v77, v76);
            v79 = v_select32x4(v_sub32x4(0, v73), v77, v76);
            v80 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v71, v_eq32x4(v70, v70)) & u128(0x200000002, 0x200000002), 0), v79, v79 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v71 & u128(0x200000002, 0x200000002), 0), v78, v78 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
            v81 = v_fmul32x4(v22, v22);
            v82 = (uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
            v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
            v84 = rsqrtps(v83);
            v85 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84);
            v86 = v_fmul32x4(v85, v22);
            v87 = (uint64_t)v86;
            v88 = v_fmul32x4(v_shuffle32x4(v80, v80, 0, 2, 5, 7), v_shuffle64x2(v87, v87, 0, 0));
            v89 = v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7))), v86, v_fmuladd32x4(v_fneg32x4(v22), v85, u128(0x8000000080000000, 0x8000000080000000)));
            v90 = (uint32_t)v89;
            v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
            v92 = rcpps(v91);
            v93 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v92, v91, u128(0xbf800000bf800000, 0xbf800000bf800000))), v92, v92), v_shuffle32x4(v89, v89, 1, 1, 5, 5));
            v94 = rcpps(v93);
            v95 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v93 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v96 = as_f32((uint32_t)v_select32x4(v95, v_fmuladd32x4(v_fmuladd32x4(v93, v94, u128(0xbf800000bf800000, 0xbf800000bf800000)), v94, v_fneg32x4(v94)), v93));
            v97 = v96 * v96;
            v98 = v97 * v97;
            v99 = f32_fma(v98 * v98 * v96, f32_fma(v97, f32_fma(v97, f32_fma(v97, f32_fma(v97, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v97 * v96, f32_fma(v97, f32_fma(v97, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v95 & (((uint32_t)v93 & 0x80000000) | 0x3fc90fdb)) + v96));
            v100 = v_shuffle32x4(v89, v89, 1, 1, 3, 3);
            v2->f0x5c_32 = v_select32x4(insert128(v89, (uint32_t)-(int32_t)(as_f32((uint32_t)v89) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v100)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v89, (uint32_t)-(int32_t)(as_f32((uint32_t)v89) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v99 + as_f32((uint32_t)v_select32x4(insert128(v100, (uint32_t)-(int32_t)(as_f32((uint32_t)v100) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v99), 0, 32)));
        }
    }
    *(uint128_t *)(((char *)((void *)v3)) + 32) = *(uint128_t *)v6;
    local_c8 = 0;
    local_b8 = v22;
    local_d8 = u128(0x4120000041200000, 0x4120000041200000);
    local_e8 = 0;
    sub_140a59550(&local_a8, &local_b8, &local_c8, &local_d8, ((uint64_t)(&local_e8)));
    v2->f0x38_64 = local_a8;
    return 1;
}
