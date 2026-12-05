#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bf8900.h"
#include "unsorted/140003c30.h"
#include "unsorted/140007d30.h"
#include "unsorted/14007a980.h"
#include "unsorted/14018d860.h"
#include "unsorted/140890e50.h"
#include "unsorted/14097a890.h"
#include "unsorted/144da3240.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144ebf810.h"
#include "unsorted/144f86e10.h"
#include "unsorted/1450563d0.h"
#include "unsorted/1453cee00.h"

void class_14662c150::vf29()
{
    struct s_141bf8900_33 *v1;
    uint32_t v2;
    struct s_141bf8900_35 *v3;
    uint8_t v4;
    uint64_t v5;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = ((struct s_141bf8900_33 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    sub_144dd3330(((void *)(v1->f0x90_32)), &local_28);
    sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)this)) + 560)), local_28);
    sub_144dd3330(((void *)(v1->f0x94_32)), &local_2c);
    sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)this)) + 616)), local_2c);
    sub_144dd3330(((void *)(v1->f0x74_32)), &local_30);
    sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)this)) + 672)), local_30);
    sub_144dd3330(((void *)(v1->f0x78_32)), &local_34);
    sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)this)) + 728)), local_34);
    sub_144dd3330(((void *)(v1->f0x80_32)), &local_38);
    sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)this)) + 784)), local_38);
    sub_144dd3330(((void *)(v1->f0x84_32)), &local_3c);
    sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)this)) + 840)), local_3c);
    sub_144dd3330(((void *)(v1->f0x88_32)), &local_40);
    sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)this)) + 896)), local_40);
    sub_144dd3330(((void *)(v1->f0x8c_32)), &local_44);
    sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)this)) + 952)), local_44);
    sub_144dd3330(((void *)(v1->f0x7c_32)), &local_48);
    sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)this)) + 1008)), local_48);
    sub_144dd3330(((void *)(v1->f0xa8_32)), &local_4c);
    sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)this)) + 1064)), local_4c);
    sub_144dd3330(((void *)(v1->f0xec_32)), &local_50);
    sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)this)) + 1120)), local_50);
    sub_144dd3330(((void *)(v1->f0xf0_32)), &local_54);
    sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)this)) + 1176)), local_54);
    sub_144dd3330(((void *)(v1->f0xf4_32)), &local_58);
    sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)this)) + 1232)), local_58);
    sub_14007b780(((struct s_14007b770_0 *)(((char *)((void *)this)) + 1308)), 0.05f, 0.05f, -1.0f, 0x40000000);
    this->f0x228_32 = 0;
    v2 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v3 = (struct s_141bf8900_35 *)sub_1450572a0(v2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (v3->f0x10_8 >> 2) & 1;
    }
    this->f0x64f_8 = v4;
    sub_141bf8bb0(this);
    v5 = this->f0x48_64 + 30;
    *(uint16_u *)v5 = *(uint16_u *)v5 | 0x200;
    sub_1453cee00(&local_24, 0x2a6e067, 1);
    this->f0x220_64 = (uint64_t)local_24 | 0xffffffff00000000;
    sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)this)) + 1288)), 0.0005f, 0.0005f, 1); return;
}

void sub_141bf8bb0(struct class_14662c150 *a1)
{
    uint16_t v1, v12, v23, v36;
    void *v2, *v4, *v6, *v13, *v15, *v17, *v24, *v26, *v28, *v30, *v37, *v39, *v41;
    struct s_144ec0a70_0 *v3;
    int16_t v5, v16, v27, v29, v40;
    uint32_t v7, v18, v31;
    int32_t v8, v19, v32;
    uint128_t v9, v10, v11, v20, v21, v22, v33, v34, v35;
    struct s_144ec0a70_0 *v14;
    struct s_144ec0a70_0 *v25;
    struct s_144ec0a70_0 *v38;
    uint8_t local_68[64];

    *(uint64_u *)(((char *)((void *)a1)) + 1904) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1912) = 0x3f800000;
    a1->f0x668_32 = 0;
    v1 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 248) + 880);
    a1->f0x780_32 = (int16_t)(v1 == 0xffff ? 0 : (uint32_t)v1);
    v2 = (void *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    v3 = (struct s_144ec0a70_0 *)VCALL(v2, 21)(v2);
    sub_144ec0a70(v3, a1->f0x780_32, local_68);
    v4 = ((char *)((void *)a1)) + 1888;
    *(uint128_t *)v4 = *(uint128_t *)&local_68[48];
    v5 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 248) + 884);
    if (v5 != -1) {
        v6 = (void *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
        sub_144ec0a70(((struct class_146699e40 *)(VCALL(v6, 21)(v6))), (uint32_t)v5, local_68);
        *(uint128_t *)v4 = v_fadd32x4(*(uint128_t *)v4, *(uint128_u *)&local_68[48]);
        v7 = a1->f0x668_32 + 1;
        a1->f0x668_32 = v7;
        v8 = v7;
    } else {
        v8 = a1->f0x668_32;
    }
    if (v8 > 1) {
        v9 = (uint128_t)as_u32((float)v8);
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = rcpps(v10);
        *(uint128_t *)v4 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), *(uint128_u *)v4);
    }
    a1->f0x66c_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2176) = 0x80000000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 2184) = 0x8000000080000000;
    v12 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 248) + 882);
    a1->f0x890_32 = (int16_t)(v12 == 0xffff ? 0 : (uint32_t)v12);
    v13 = (void *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    v14 = (struct s_144ec0a70_0 *)VCALL(v13, 21)(v13);
    sub_144ec0a70(v14, a1->f0x890_32, local_68);
    v15 = ((char *)((void *)a1)) + 2160;
    *(uint128_t *)v15 = *(uint128_t *)&local_68[48];
    v16 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 248) + 886);
    if (v16 != -1) {
        v17 = (void *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
        sub_144ec0a70(((struct class_146699e40 *)(VCALL(v17, 21)(v17))), (uint32_t)v16, local_68);
        *(uint128_t *)v15 = v_fadd32x4(*(uint128_t *)v15, *(uint128_u *)&local_68[48]);
        v18 = a1->f0x66c_32 + 1;
        a1->f0x66c_32 = v18;
        v19 = v18;
    } else {
        v19 = a1->f0x66c_32;
    }
    if (v19 > 1) {
        v20 = (uint128_t)as_u32((float)(int32_t)a1->f0x668_32);
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = rcpps(v21);
        *(uint128_t *)v15 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22), *(uint128_u *)v15);
    }
    a1->f0x674_32 = 1;
    *(uint64_u *)(((char *)((void *)a1)) + 2720) = 0xbf80000080000000;
    *(uint64_u *)(((char *)((void *)a1)) + 2728) = 0x8000000080000000;
    v23 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 248) + 208);
    a1->f0xab0_32 = (int16_t)(v23 != 0xffff ? (uint32_t)v23 : 0);
    v24 = (void *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    v25 = (struct s_144ec0a70_0 *)VCALL(v24, 21)(v24);
    sub_144ec0a70(v25, a1->f0xab0_32, local_68);
    v26 = ((char *)((void *)a1)) + 2704;
    *(uint128_t *)v26 = *(uint128_t *)&local_68[48];
    v27 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 248) + 210);
    if (v27 != -1) {
        v28 = (void *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
        sub_144ec0a70(((struct class_146699e40 *)(VCALL(v28, 21)(v28))), (uint32_t)v27, local_68);
        *(uint128_t *)v26 = v_fadd32x4(*(uint128_t *)v26, *(uint128_u *)&local_68[48]);
        a1->f0x674_32 = a1->f0x674_32 + 1;
    }
    v29 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 248) + 212);
    if (v29 != -1) {
        v30 = (void *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
        sub_144ec0a70(((struct class_146699e40 *)(VCALL(v30, 21)(v30))), (uint32_t)v29, local_68);
        *(uint128_t *)v26 = v_fadd32x4(*(uint128_t *)v26, *(uint128_u *)&local_68[48]);
        v31 = a1->f0x674_32 + 1;
        a1->f0x674_32 = v31;
        v32 = v31;
    } else {
        v32 = a1->f0x674_32;
    }
    if (v32 >= 2) {
        v33 = (uint128_t)as_u32((float)v32);
        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        v35 = rcpps(v34);
        *(uint128_t *)v26 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35), *(uint128_u *)v26);
    }
    a1->f0x670_32 = 1;
    v36 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 248) + 240);
    a1->f0x9a0_32 = (int16_t)(v36 != 0xffff ? (uint32_t)v36 : 0);
    v37 = (void *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    v38 = (struct s_144ec0a70_0 *)VCALL(v37, 21)(v37);
    sub_144ec0a70(v38, a1->f0x9a0_32, local_68);
    *(uint128_t *)(((char *)((void *)a1)) + 2448) = *(uint128_t *)&local_68[16];
    *(uint128_t *)(((char *)((void *)a1)) + 2432) = *(uint128_t *)&local_68[48];
    v39 = ((char *)((void *)a1)) + 1456;
    *(uint128_t *)v39 = 0;
    v40 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 248) + 312);
    if (v40 != -1) {
        v41 = (void *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
        sub_144ec0a70(((struct class_146699e40 *)(VCALL(v41, 21)(v41))), (uint32_t)v40, local_68);
        *(uint128_t *)v39 = *(uint128_t *)&local_68[48];
    }
    sub_141bf90c0(a1); return;
}

void sub_141bf90c0(struct class_14662c150 *a1)
{
    struct s_141bf90c0_33 *v1;
    float v2, v3, v4, v5, v6, v7;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((struct s_14018d860_41 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    if (v1 == NULL) {
        return;
    }
    if (a1->f0xab0_32 != -1) {
        v2 = (float)(int32_t)(uint32_t)v1->f0x6e_16 * 0.5f;
        v3 = (float)(int32_t)(uint32_t)v1->f0x6c_16 * 0.5f;
        v4 = (float)(int32_t)(int16_t)v1->f0x70_16 * 0.01f;
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 2720);
        sub_14097af20(((struct s_14097abc0_0 *)(((char *)((void *)a1)) + 2480)), &local_38, v3, v2);
        a1->f0xa10_f32 = v4;
    }
    if (a1->f0x890_32 != -1) {
        v5 = (float)(int32_t)(uint32_t)v1->f0x68_16 * 0.5f;
        v6 = (float)(int32_t)(uint32_t)v1->f0x66_16 * 0.5f;
        v7 = (float)(int32_t)(int16_t)v1->f0x6a_16 * 0.01f;
        local_48 = *(uint128_t *)(((char *)((void *)a1)) + 2176);
        sub_14097af20(((struct s_14097abc0_0 *)(((char *)((void *)a1)) + 1936)), &local_48, v6, v5);
        a1->f0x7f0_f32 = v7;
    }
    return;
}
