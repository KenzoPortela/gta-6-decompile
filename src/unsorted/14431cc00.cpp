#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14431cc00.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14000a040.h"
#include "unsorted/14004c030.h"
#include "unsorted/140066af0.h"
#include "unsorted/14008e810.h"
#include "unsorted/1400f9c40.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/1401e6ac0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14030bd00.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/14042eb80.h"
#include "unsorted/140a53050.h"
#include "unsorted/140bdcb00.h"
#include "unsorted/140bdcb10.h"
#include "unsorted/1413d8400.h"
#include "unsorted/141ae9640.h"
#include "unsorted/142240da0.h"
#include "unsorted/142c3ce30.h"
#include "unsorted/142c8a0f0.h"
#include "unsorted/142da2470.h"
#include "unsorted/142da95c0.h"
#include "unsorted/142daf890.h"
#include "unsorted/143493660.h"
#include "unsorted/1443144f0.h"
#include "unsorted/14431cbd0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/144fde390.h"
#include "unsorted/144fde3f0.h"
#include "unsorted/144fde660.h"
#include "unsorted/14520f7a0.h"
#include "unsorted/14523f890.h"
#include "unsorted/14528eee0.h"
#include "unsorted/145402550.h"
#include "unsorted/145402560.h"
#include "unsorted/1455b6d40.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145c08290.h"

uint64_t class_1465c5d30::vf1(void *a2)
{
    struct s_14431cc00_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)VCALL(a2, 0)(a2, 0x30141933)   == 0) {
        return 0;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1465c58b0 *)((struct class_1465c58b0 *)v8))->ctor(this, a2);
            return (uint64_t)v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int8_t class_1465c5d30__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0x3061fc3a);
}

void *class_1465c5d30__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x3061fc3a;
    return a2;
}

struct class_1465c58b0 *class_1465c58b0::ctor(struct class_1465c5d30 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465c58b0_vtbl *)((void *)&g_1465c58b0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    this->f0x30_64 = 0;
    this->f0x38_8 = 0;
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 64)));
    return this;
}

int8_t class_1465c58b0__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x45edda9e) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

void *class_1465c58b0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x45edda9e;
    return a2;
}

struct class_1465c58b0 *class_1465c58b0::vf3(uint32_t a2)
{
    struct s_14431cd60_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465c58b0::vf8()
{
    struct s_14431ce30_32 *v1;
    uint64_t v2;

    v1 = (struct s_14431ce30_32 *)sub_1422421d0(((struct class_14647ba30 *)(this)));
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 0)(v1, 0x45edda9e)   != 0) {
            v2 = this->f0x30_64;
            v1->f0x30_64 = v2;
            if (v2 != 0) {
                v1->f0x38_8 = this->f0x38_8;
                sub_14431d030(v1);
            }
        }
    }
    return;
}

void class_1465c58b0::vf12()
{
    struct s_14431ce80_33 *v1;
    struct s_14431ce80_34 *v2;
    struct s_142daf0e0_0 *v3;
    struct s_14431ce80_35 *v4;
    uint32_t v5;
    void *v6;
    uint64_t v7, v9, v10;
    struct s_14431ce80_36 *v8;
    uint128_t v11;
    uint32_t local_8c;
    uint8_t local_88[32];

    v1 = (struct s_14431ce80_33 *)this->f0x10_64;
    v2 = (struct s_14431ce80_34 *)sub_144db7a60(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142daf0e0_0 *)sub_14520f7a0(v2->f0x9c_32);
    if (((v1 == NULL) | (v3 == NULL)) != 0) {
        return;
    }
    v4 = (struct s_14431ce80_35 *)v1->f0x20_64;
    do {
        v5 = v4->f0xc_32;
        if (v5 == 0) goto continue_b8;
        v6 = (void *)v4->f0x10_64;
        v7 = 0;
        do {
            v8 = ((struct s_1413d84d0_32 *)(*(ptr_u *)(((char *)(v6)) + v7)));
            if (v8 == NULL) goto continue_b7;
            if ((uint8_t)VCALL(v8, 0)(v8, 0x9515e90a)   == 0) goto continue_b7;
            v9 = v8->f0x58_64;
            this->f0x30_64 = v9;
            if (v9 == 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
                local_8c = 6;
                v10 = sub_142c8b570(((struct s_140067d10_33 *)(*(uint64_u *)(((char *)(sub_142da4c20(v3, 1))) + 8))), v2, &local_8c);
                this->f0x30_64 = v10;
                if (v10 == 0) {
                    return;
                }
            }
            sub_142daf0e0(v3, local_88);
            v11 = atan2f(*(uint128_u *)&local_88[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_88[20]);
            sub_14431cff0(((struct s_14431cff0_0 *)(v8)), v11, *(uint32_u *)(this->f0x30_64 + 20));
            sub_14431d030(this);
            return;
        continue_b7:
            v7 = v7 + 8;
        } while ((uint64_t)v5 << 3 != v7);
    continue_b8:
        v4 = (struct s_14431ce80_35 *)v4->f0x28_64;
    } while (v4 != NULL);
    return;
}

int8_t sub_14431cff0(struct s_14431cff0_0 *a1, float a2, float a3)
{
    uint8_t v1, v2, v3;

    a1->f0x6c_32 = 0x3f800000;
    a1->f0x68_f32 = a3;
    v1 = a1->f0x20_8;
    if (((!(a3 >= 0.0f) | v1) & 1) != 0) {
        v2 = v1;
    } else {
        v3 = v1 | 1;
        a1->f0x70_32 = as_u32(a2);
        a1->f0x60_32 = as_u32(a2);
        a1->f0x64_32 = 0;
        a1->f0x20_8 = v3;
        v2 = v3;
    }
    return v2;
}

void sub_14431d030(struct s_14431d030_0 *a1)
{
    struct s_14431d030_33 *v1;
    uint128_t v2;
    uint64_t v3;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[12];
    uint8_t local_68[32];
    uint8_t local_40[32];

    local_80 = 0;
    local_88 = ((uint64_t)(sub_140bdcb00(a1, ((uint64_t)(sub_14431d120)), 0, &local_80)));
    sub_140bdcb40(((struct s_14016e410_0 *)(a1)), &local_88);
    if ((*(uint8_t *)(a1->f0x8_64 + 16) & 1) != 0) {
        v1 = (struct s_14431d030_33 *)sub_14523f890(((void *)(a1->f0x10_64)));
        a1->f0x38_8 = 0;
        *(ptr_u *)local_78 = (void *)sub_14431d9b0;
        *(uint32_u *)&local_78[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_40)), a1, 0, local_78, 16);
        *(ptr_u *)&local_40[24] = (void *)sub_1403b5120;
        v2 = *(uint128_u *)local_40;
        v3 = *(uint64_u *)&local_40[24];
        *(uint64_u *)&local_68[16] = *(uint64_u *)&local_40[16];
        *(uint64_u *)&local_68[24] = v3;
        *(uint128_u *)local_68 = v2;
        sub_140a53050(((struct s_1400199d0_0 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 64)), 0x5b76264c, local_68, 1, 0);
    }
    return;
}

int32_t sub_14431d120(struct s_14431d120_0 *a1)
{
    uint64_t rbp;
    struct s_14431d120_32 *v1, *v37;
    struct s_14431d120_33 *v2;
    struct s_14431d120_34 *v3, *v38;
    uint32_t v4, v39, v59, v60;
    void *v5, *v40;
    uint64_t v6, v8, v95;
    struct s_14431d120_35 *v7;
    struct s_14431d120_37 *v9;
    float v10, v11, v12, v13, v14, v16, v19, v20, v22, v23, v24, v25, v26, v27, v29, v31, v32, v33, v35,
        v97, v98, v100, v102, v104, v105;
    uint128_t v15, v17, v18, v21, v28, v30, v34, v36, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v96, v99, v103, v106;
    struct s_14431d120_40 *v41;
    struct s_14431d120_41 *v42;
    struct s_144fde660_0 *v43;
    struct s_14431d120_39 *v101;
    uint8_t local_1b0[8];
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[48];
    uint8_t local_158[64];
    uint8_t local_118[32];

    if (a1->f0x30_64 == 0) {
        rbp = 0;
        return rbp;
    }
    v1 = (struct s_14431d120_32 *)a1->f0x10_64;
    v2 = (struct s_14431d120_33 *)sub_144db7a60(v1);
    if (((v1 == NULL) | (v2 == NULL)) != 0) {
        rbp = 0;
        return rbp;
    }
    v3 = (struct s_14431d120_34 *)v1->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b8;
        v5 = (void *)v3->f0x10_64;
        v6 = 0;
        do {
            v7 = ((struct s_14431d120_35 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 == NULL) goto continue_b7;
            if ((uint8_t)VCALL(v7, 0)(v7, 0x9515e90a)   == 0) goto continue_b7;
            if ((v7->f0x20_8 & 1) == 0) {
                rbp = 0;
                return rbp;
            }
            v8 = a1->f0x8_64 + 16;
            if ((*(uint8_t *)v8 & 1) != 0) {
                rbp = (rbp & 0xffffffffffffff00) | 1;
                if (a1->f0x38_8 != 1) {
                    return rbp;
                }
            }
            a1->f0x38_8 = 0;
            v9 = (struct s_14431d120_37 *)sub_14520f7a0(v2->f0x9c_32);
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if (v9 == NULL) {
                return rbp;
            }
            if ((uint8_t)sub_144fde3f0(((char *)((void *)v9)) + 3008) == 0) {
                return rbp;
            }
            sub_142daf0e0(v9, local_158);
            sub_1443153e0(((struct s_140118050_0 *)(local_118)), ((struct s_1402ca680_2 *)(*(uint64_u *)(((char *)(sub_142da4c20(v9, 1))) + 88))), v2, local_158, 0, 1);
            v10 = as_f32((uint32_t)as_u128(atan2f(*(uint128_u *)&local_118[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_118[20])));
            *(float_u *)local_1b0 = v10;
            v11 = *(float_u *)(a1->f0x30_64 + 36);
            if (v11 >= 0.0f) {
                v12 = v7->f0x78_f32;
                v13 = v10 - v12;
                v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), 0x40490fdb, 0xc0490fdb));
                v15 = fmodf(v14 + v13, 6.2831855f);
                v16 = as_f32((uint32_t)v15) - v14;
                v17 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v15, as_u32(v16), 0, 32));
                v18 = (uint128_t)as_u32(v11) ^ u128(0x8000000080000000, 0x8000000080000000);
                v19 = v12 + as_f32((uint32_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < as_f32((uint32_t)v18)), 0, 32), v18, (uint128_t)as_u32(f32_min_x86(v11, as_f32((uint32_t)v17)))));
                v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19), 0x40490fdb, 0xc0490fdb));
                v21 = fmodf(v20 + v19, 6.2831855f);
                v22 = as_f32((uint32_t)v21) - v20;
                *(uint32_u *)local_1b0 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v22 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v21, as_u32(v22), 0, 32));
            }
            sub_142daf890(v9, local_1b0, 0);
            v23 = v7->f0x7c_f32;
            v24 = v7->f0x60_f32;
            if (v23 != 0.0f) {
                v25 = *(float_u *)local_1b0;
                if ((*(uint8_t *)v8 & 2) != 0) {
                    v26 = v25 - v24;
                    v27 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v26), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v28 = fmodf(v27 + v26, 6.2831855f);
                    v29 = as_f32((uint32_t)v28) - v27;
                    v30 = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v29 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v28, as_u32(v29), 0, 32));
                    v31 = as_f32((uint32_t)v_select32x4(insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) == 0.0f), 0, 32) & 0x3f800000));
                    if (v31 != v23) {
                        v25 = v24;
                    }
                }
            } else {
                v25 = *(float_u *)local_1b0;
                v32 = v25 - v7->f0x78_f32;
                v33 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v32), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v34 = fmodf(v33 + v32, 6.2831855f);
                v35 = as_f32((uint32_t)v34) - v33;
                v36 = v_select32x4(insert128(v34, (uint32_t)-(int32_t)(v35 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v34, as_u32(v35), 0, 32));
                v7->f0x7c_32 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) == 0.0f), 0, 32) & 0x3f800000);
            }
            v7->f0x70_f32 = v25;
            sub_1455b6d40(((struct s_1408e4d10_0 *)(((char *)((void *)v7)) + 96)), *(uint32_u *)&g_14abbef4c);
            v37 = (struct s_14431d120_32 *)a1->f0x10_64;
            if (v37 == NULL) {
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
            v38 = (struct s_14431d120_34 *)v37->f0x20_64;
            for (;;) {
                v39 = v38->f0xc_32;
                if (v39 != 0) {
                    v40 = (void *)v38->f0x10_64;
                    rbp = 0;
                    do {
                        v41 = ((struct s_141ae9bb0_34 *)(*(ptr_u *)(((char *)(v40)) + rbp)));
                        if (v41 == NULL) goto continue_b32;
                        if ((uint8_t)VCALL(v41, 0)(v41, 0x5c496c1e)   == 0) goto continue_b32;
                        v42 = (struct s_14431d120_41 *)v41->f0x28_64;
                        v43 = (struct s_144fde660_0 *)VCALL(v42, 22)(v42);
                        sub_144fde390(v43, local_188, 0);
                        v44 = *(uint128_t *)local_188;
                        v45 = *(uint32_u *)&local_188[12];
                        v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
                        v47 = *(uint128_t *)&local_188[32];
                        v48 = *(uint128_t *)&local_188[16];
                        v49 = v_fadd32x4(v44, v44);
                        v50 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
                        v51 = v_shuffle32x4(v44, v44, 2, 0, 5, 7);
                        v52 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
                        v53 = v_shuffle32x4(v49, v49, 2, 0, 5, 7);
                        v54 = v_fmuladd32x4(v51, v49, v_fmul32x4(v52, v46));
                        v55 = v_fmuladd32x4(v_fneg32x4(v46), v53, v_fmul32x4(v50, v49));
                        v56 = v_fmuladd32x4(v_fneg32x4(v53), v51, v_fneg32x4(v_fmuladd32x4(v50, v52, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                        *(uint128_t *)local_158 = v_fmul32x4(v_shuffle32x4(v55, v_shuffle32x4(v56, v54, 0, 5, 2, 3), 4, 5, 2, 3), v47);
                        *(uint128_t *)&local_158[16] = v_fmul32x4(v_shuffle32x4(v54, v_shuffle32x4(v55, v56, 0, 5, 2, 3), 4, 5, 2, 3), v47);
                        *(uint128_t *)&local_158[32] = v_fmul32x4(v_shuffle32x4(v56, v_shuffle32x4(v54, v55, 0, 5, 2, 3), 4, 5, 2, 3), v47);
                        v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)&local_158[48] = v_fmuladd32x4(v_shuffle64x2(v57, v57, 1, 3), 0x4200000042000000, v48);
                        v58 = *(uint128_t *)(((char *)((void *)v9)) + 3088);
                        v59 = v9->f0x14_32;
                        local_198 = v58;
                        sub_142daed70((uint8_t)v59, &local_198, local_158);
                        v60 = v7->f0x60_32;
                        *(uint32_u *)&local_1b0[4] = v60;
                        v61 = cosf(v60);
                        v62 = as_u128(sinf(v60)) ^ u128(0x8000000080000000, 0x8000000080000000);
                        v63 = v_shuffle32x4(v_shuffle32x4(v62, v61, 0, 4, -1, -1), v62, 0, 1, -1, 4);
                        v64 = v_shuffle32x4(v63, v63, 1, 2, 4, 7);
                        v65 = v_shuffle32x4(v63, v63, 2, 0, 5, 7);
                        v66 = v_fmuladd32x4(v65, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v64, 0x3f800000));
                        *(uint128_t *)local_158 = v66;
                        *(uint128_t *)&local_158[16] = v63;
                        *(uint128_t *)&local_158[32] = v_fmuladd32x4(v_fneg32x4(v64), v_shuffle32x4(v66, v66, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v66, v66, 1, 2, 4, 7), v65));
                        local_1a8 = v58;
                        sub_142daed30((uint8_t)v59, &local_1a8, local_158);
                        v67 = *(uint128_t *)local_158;
                        v68 = *(uint128_t *)&local_158[16];
                        v69 = *(uint128_t *)&local_158[32];
                        v70 = *(uint32_u *)&local_158[40];
                        v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
                        v72 = *(uint128_t *)&local_158[48];
                        v73 = v_shuffle32x4(v69, v_shuffle32x4(v67, v68, 0, 5, 2, 3), 4, 5, 2, 3);
                        v74 = v_shuffle32x4(v_shuffle32x4(v67, v68, 4, 5, 2, 3), v69, 0, 5, 2, 3);
                        v75 = v_shuffle32x4(v74, v74, 1, 2, 4, 4);
                        v76 = v_fadd32x4(v_shuffle32x4(v73, v73, 2, 0, 5, 6), v_shuffle32x4(v73, v73, 1, 2, 4, 5));
                        v77 = v_fadd32x4(v76, v_shuffle32x4(v73, v73, 0, 1, 6, 4));
                        v78 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v73, v76), v77, 0, 1, 2, 7));
                        v79 = rsqrtps(v78);
                        v80 = v_shuffle32x4(v_shuffle32x4(v68, v69, 4, 5, 2, 3), v67, 2, 0, 5, 4);
                        v81 = v_fadd32x4(v80, v75);
                        v82 = v_fsub32x4(v80, v75);
                        v83 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v84 = v_shuffle32x4(v81, v82, 4, 1, 2, 3);
                        v85 = v_shuffle32x4(v81, v82, 0, 5, 2, 3);
                        v86 = (uint32_t)v83;
                        v87 = v_fmuladd32x4(v69, v69, v_fmuladd32x4(v68, v68, v_fmul32x4(v67, v67)));
                        v88 = *(uint32_u *)local_158;
                        v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
                        v90 = *(uint32_u *)&local_158[20];
                        v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
                        v92 = (uint32_t)v_fcmp_olt32x4(0, v77);
                        *(uint128_t *)local_188 = v_select32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v83, v83, 3, 3, 7, 7), v_shuffle32x4(v82, v78, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v89, v71) & v_fcmp_olt32x4(v91, v71), v_fmul32x4(v_shuffle32x4(v83, v83, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v81, v82, 1, 0, 6, 6), v78, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v89, v91), v_fmul32x4(v_shuffle32x4(v83, v83, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v85, v85, 1, 2), v78, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v84, v84, 0, 2, 5, 4), v78, 4, 1, 2, 3)))));
                        v93 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v94 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v93), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v93, v93), v72));
                        v95 = v_truncsats32to16x4(v_ftosi_rtz32x4(v94));
                        v96 = rsqrtps(v87);
                        *(uint128_t *)&local_188[16] = v_shuffle32x4(v_shuffle32x4(v72, v_fmuladd32x4(v_fneg32x4(v94), u128(0x4200000042000000, 0x4200000042000000), v72), 4, 5, 2, 3), ((uint128_t)v95 << 64) | v95, 0, 1, 2, 4);
                        *(uint128_t *)&local_188[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v87) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v87);
                        sub_145c08290(v42, local_188);
                        sub_142daf0a0(v9, ((struct s_140118050_0 *)(local_158)), 1);
                        v97 = *(float_u *)&local_1b0[4] - v24;
                        v98 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v97), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v99 = fmodf(v98 + v97, 6.2831855f);
                        v100 = as_f32((uint32_t)v99) - v98;
                        v101 = (struct s_14431d120_39 *)a1->f0x30_64;
                        v102 = v101->f0x20_f32;
                        v103 = v_select32x4(insert128(v99, (uint32_t)-(int32_t)(v100 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v99, as_u32(v100), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v104 = v101->f0x18_f32;
                        v105 = v101->f0x1c_f32;
                        if (v102 >= 1e-6f) {
                            v106 = (uint128_t)as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)v103) / v102), v105 - v104, v104));
                        } else {
                            v106 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v102 <= as_f32((uint32_t)v103)), (uint128_t)as_u32(v105), (uint128_t)as_u32(v104));
                        }
                        sub_14042fa70(((struct s_1400199d0_0 *)(*(uint64_u *)(sub_14523f890(((void *)(a1->f0x10_64))) + 80))), 0xfdf709f0, v106);
                        rbp = v59;
                        rbp = (rbp & 0xffffffffffffff00) | 1;
                        return rbp;
                    continue_b32:
                        rbp = rbp + 8;
                    } while ((uint64_t)v39 << 3 != rbp);
                }
                v38 = (struct s_14431d120_34 *)v38->f0x28_64;
                if (v38 == NULL) break;
            }
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return rbp;
        continue_b7:
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    continue_b8:
        v3 = (struct s_14431d120_34 *)v3->f0x28_64;
    } while (v3 != NULL);
    rbp = 0;
    return rbp;
}

void sub_14431d9b0(struct s_14431d9b0_0 *a1)
{
    a1->f0x38_8 = 1;
    return;
}

void class_1465c58b0::ctor_2()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 64;
    this->vt = ((struct class_1465c58b0_vtbl *)((void *)&g_1465c58b0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_145402560(((struct s_1401bd0b0_0 *)(v1)));
    sub_145402550(((struct s_1401bd0b0_0 *)(v1)));
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
}
