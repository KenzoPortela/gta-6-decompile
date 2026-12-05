#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442df6c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140007980.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140052c00.h"
#include "unsorted/140057650.h"
#include "unsorted/140064010.h"
#include "unsorted/1400668b0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140118050.h"
#include "unsorted/14013b010.h"
#include "unsorted/14014bac0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/1401bd0a0.h"
#include "unsorted/1401bd0b0.h"
#include "unsorted/1401e6ac0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14020c490.h"
#include "unsorted/14030bd00.h"
#include "unsorted/1403311d0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/14042eb80.h"
#include "unsorted/14049c1f0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140699660.h"
#include "unsorted/140828960.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/1409c7070.h"
#include "unsorted/140a53010.h"
#include "unsorted/140bdc940.h"
#include "unsorted/140bdcb00.h"
#include "unsorted/140cea900.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/1411519c0.h"
#include "unsorted/1416200d0.h"
#include "unsorted/1417ddea0.h"
#include "unsorted/141d1a2c0.h"
#include "unsorted/141d5eb60.h"
#include "unsorted/14283ac40.h"
#include "unsorted/142bf2400.h"
#include "unsorted/142bf4660.h"
#include "unsorted/1431806b0.h"
#include "unsorted/143644890.h"
#include "unsorted/143a402d0.h"
#include "unsorted/143c91c00.h"
#include "unsorted/1442c0f30.h"
#include "unsorted/1442c1270.h"
#include "unsorted/1442c1320.h"
#include "unsorted/1442d7cd0.h"
#include "unsorted/1442daa50.h"
#include "unsorted/14462f100.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144efd450.h"
#include "unsorted/144f1b5f0.h"
#include "unsorted/14506d5a0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1451ed0d0.h"
#include "unsorted/14523f890.h"
#include "unsorted/145301db0.h"
#include "unsorted/1453ffbd0.h"
#include "unsorted/1455db8cc.h"

uint64_t class_1465cc770::vf1(void *a2)
{
    struct s_1442df6c0_32 *v1;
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
            ((struct class_1465cc8d0 *)((struct class_1465cc8d0 *)v8))->ctor(this, a2);
            return (uint64_t)v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int8_t class_1465cc770__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0xb37b3bcf);
}

void *class_1465cc770__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb37b3bcf;
    return a2;
}

struct class_14659e650 *class_1465cc770__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cca300));
}

struct class_1465cc8d0 *class_1465cc8d0::ctor(struct class_1465cc770 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465cc8d0_vtbl *)((void *)&g_1465cc8d0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    *(uint128_u *)(((char *)((void *)this)) + 52) = 0;
    sub_1408e4be0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 72)));
    sub_1408e4be0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 96)));
    sub_1408e4be0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 120)));
    return this;
}

int8_t class_1465cc8d0__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x93164687) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

void *class_1465cc8d0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x93164687;
    return a2;
}

struct class_1465cc8d0 *class_1465cc8d0::vf3(uint32_t a2)
{
    struct s_1442df840_32 *v1;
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

void class_1465cc8d0::vf4()
{
    struct s_1442df910_32 *v1;
    struct s_1442df910_35 *v2;
    struct s_1442df910_36 *v3;
    uint32_t v4, v11, v12, v15, v23;
    void *v5;
    uint64_t v6, v9, v35;
    struct s_1442df910_37 *v7;
    struct s_1442df910_38 *v8;
    struct s_143c91c00_0 *v10;
    float v13, v14, v18, v28;
    uint128_t v16, v17, v19, v20, v21, v22, v25, v26, v27, v29, v30, v31, v32, v33, v34, v36, v37, v38,
        v39, v40, v41, v42;
    bool v24;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[36];

    sub_140bdc940(this);
    sub_141151a20(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 184))), *(uint32_u *)(*(uint64_u *)(this->f0x10_64 + 16) + 156), this, *(uint32_u *)&g_149aa0810);
    v1 = (struct s_1442df910_32 *)this->f0x10_64;
    v2 = (struct s_1442df910_35 *)sub_144db7a60(v1);
    if (((v1 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    v3 = (struct s_1442df910_36 *)v1->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b7;
        v5 = (void *)v3->f0x10_64;
        v6 = 0;
        do {
            v7 = ((struct s_1442c1270_0 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 == NULL) goto continue_b6;
            if ((uint8_t)VCALL(v7, 0)(v7, 0x29432610)   == 0) goto continue_b6;
            v8 = (struct s_1442df910_38 *)this->f0x8_64;
            if (v8->f0x10_32 == 0) {
                local_1a0 = 0;
                local_1a8 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_1442e01c0)), 0, &local_1a0)));
                v9 = (uint64_t)&local_1a8;
            } else {
                local_1b0 = 0;
                local_1b8 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_1442e01e0)), 0, &local_1b0)));
                v9 = (uint64_t)&local_1b8;
            }
            sub_140f87d60(((void *)(this->f0x10_64)), ((void *)(v9)), 0);
            v7->f0xfc_8 = (v7->f0xfc_8 & 0xf7) | ((v8->f0x10_32 == 3) << 3);
            v10 = (struct s_143c91c00_0 *)sub_144d9f7c0(v2->f0x9c_32);
            v11 = v8->f0x10_32;
            if (((v11 < 4) & (v10 != NULL)) != 1) {
                v12 = v11;
            } else {
                sub_143c91c00(v10, *(uint32_u *)(g_146172fc0 + ((uint64_t)v11 << 2)));
                v12 = v8->f0x10_32;
            }
            if (v12 == 0) {
                v13 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40;
            } else {
                v13 = 3.4028235e38f;
            }
            v7->f0xf0_f32 = v13;
            v14 = v7->f0x38_f32;
            *(uint32_u *)&local_88[32] = v8->f0x34_32;
            *(v256_u *)local_88 = *(v256_u *)(((char *)((void *)v8)) + 20);
            sub_1442e0120(v7, ((struct s_141620590_1 *)(local_88)));
            v15 = v8->f0x10_32;
            if (v15 != 3) {
                if ((uint8_t)sub_144e2c670(0xe5d684a4) == 0) {
                    v16 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                    if (v15 == 0) {
                        local_f8 = v16;
                        sub_144dc3790(&local_f8, &local_c8);
                        local_108 = local_c8;
                        ((void (*)(FD_ANYARGS))sub_1442c1270)(v7, &local_108, 0,   &v17);
                        v18 = as_f32((uint32_t)v17);
                    } else {
                        local_e8 = v16;
                        sub_144dc3790(&local_e8, &local_d8);
                        v19 = *(uint128_t *)(((char *)((void *)v7)) + 176);
                        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v21 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v20, v20, 1, 3)), 0x4200000042000000, v_fneg32x4(v19)), local_d8), *(uint128_u *)(((char *)((void *)v7)) + 160)), 0, 0, 1, 2, 7);
                        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
                    }
                    this->f0x3c_f32 = f32_min_x86(v18, v14);
                } else {
                    v23 = v7->f0xcc_32;
                    v24 = v23 == 3;
                    if (v24 || v23 == 0) {
                        v7->f0xec_32 = 0xbf800000;
                        local_118 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                        sub_144dc3790(&local_118, &local_a8);
                        v25 = *(uint128_t *)(((char *)((void *)v7)) + 160);
                        v26 = local_a8;
                        local_138 = *(uint128_t *)(((char *)((void *)v7)) + 176);
                        local_128 = v25;
                        local_148 = v26;
                        sub_1442e0110(this, v7, sub_142bf31b0(&local_128, &local_138, &local_148));
                        v27 = sub_1442e02e0(v7, v8->f0x10_32);
                    } else {
                        v27 = sub_1442e0330(v7, v15);
                    }
                    sub_1442e0110(this, v7, as_f32((uint32_t)v27) + v7->f0xe8_f32);
                    if ((f32_lessgreater(as_f32((uint32_t)v27), 0.0f) || f32_unordered(as_f32((uint32_t)v27), 0.0f)) && v23 != 0 && !v24) {
                        v28 = (float)(int32_t)v7->f0xd0_32 * v7->f0xdc_f32;
                        local_158 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                        sub_144dc3790(&local_158, &local_b8);
                        v29 = *(uint128_t *)(((char *)((void *)v7)) + 176);
                        v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v31 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v30, v30, 1, 3)), 0x4200000042000000, v_fneg32x4(v29)), local_b8), *(uint128_u *)(((char *)((void *)v7)) + 160)), 0, 0, 1, 2, 7);
                        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                        v7->f0xec_f32 = as_f32(as_u32(this->f0x3c_f32 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)))) & 0x7fffffff) / v28;
                    }
                }
            } else {
                local_168 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_144dc3790(&local_168, &local_98);
                v33 = *(uint128_t *)(((char *)((void *)v7)) + 160);
                v34 = local_98;
                local_188 = *(uint128_t *)(((char *)((void *)v7)) + 176);
                local_178 = v33;
                local_198 = v34;
                sub_1442e0110(this, v7, sub_142bf31b0(&local_178, &local_188, &local_198));
            }
            sub_1442e0370(this, v7);
            v7->f0xe4_32 = this->f0x30_32;
            v35 = sub_144e63d10(v2->f0x9c_32);
            if (v35 != 0) {
                v36 = *(uint128_t *)(((char *)((void *)v7)) + 160);
                v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = rsqrtps(v39);
                v41 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v36, *(uint128_u *)(v35 + 1568)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40)), 0, 0, 1, 2, 7);
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                this->f0x40_32 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
            sub_1442e0430(this); return;
        continue_b6:
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    continue_b7:
        v3 = (struct s_1442df910_36 *)v3->f0x28_64;
    } while (v3 != NULL);
    return;
}

int8_t class_1465cc8d0::vf5()
{
    void *v1, *v4;
    struct s_1442dfe60_32 *v2;
    uint32_t v3;
    uint64_t v5;
    struct s_1442dfe60_33 *v6;
    struct s_1442dfe60_34 *v7;
    uint8_t local_58[36];

    class_14647da00__vf5((struct class_14647da00 *)this);
    v1 = (void *)(this->f0x10_64 + 32);
    for (;;) {
        v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)v1));
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b6;
        v4 = (void *)v2->f0x10_64;
        v5 = 0;
        do {
            v6 = ((struct s_1442c1270_0 *)(*(ptr_u *)(((char *)(v4)) + v5)));
            if (v6 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v6, 0)(v6, 0x29432610)   != 0) {
                v7 = (struct s_1442dfe60_34 *)this->f0x8_64;
                *(uint32_u *)&local_58[32] = v7->f0x34_32;
                *(v256_u *)local_58 = *(v256_u *)(((char *)((void *)v7)) + 20);
                sub_1442e0120(v6, ((struct s_141620590_1 *)(local_58)));
                return 1;
            }
        continue_b5:
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    continue_b6:
        v1 = ((char *)((void *)v2)) + 40;
    }
}

void class_1465cc8d0::vf6()
{
    struct s_1442dfef0_32 *v1, *v4;
    struct s_1442dfef0_35 *v2;
    struct s_1442dfef0_36 *v3;
    struct s_1442dfef0_37 *v5;
    uint32_t v6, v10;
    void *v7;
    uint64_t v8;
    struct s_1442dfef0_38 *v9;
    uint128_t v11, v12;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_140829890(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 184))), *(uint32_u *)(*(uint64_u *)(this->f0x10_64 + 16) + 156), ((struct class_14647da00 *)(this)), *(uint32_u *)&g_149aa0810);
    v1 = (struct s_1442dfef0_32 *)this->f0x10_64;
    v2 = (struct s_1442dfef0_35 *)sub_144db7a60(v1);
    if (v2 == NULL) {
        return;
    }
    sub_1442e0080(v1);
    v3 = (struct s_1442dfef0_36 *)sub_144e63d10(v2->f0x9c_32);
    if (v3 != NULL) {
        v3->f0x237_8 = v3->f0x237_8 | 0x10;
    }
    v4 = (struct s_1442dfef0_32 *)this->f0x10_64;
    if (v4 != NULL) {
        v5 = (struct s_1442dfef0_37 *)v4->f0x20_64;
        do {
            v6 = v5->f0xc_32;
            if (v6 == 0) goto continue_b10;
            v7 = (void *)v5->f0x10_64;
            v8 = 0;
            do {
                v9 = ((struct s_1442c1270_0 *)(*(ptr_u *)(((char *)(v7)) + v8)));
                if (v9 == NULL) goto continue_b9;
                if ((uint8_t)VCALL(v9, 0)(v9, 0x29432610)   == 0) goto continue_b9;
                v9->f0xfc_8 = v9->f0xfc_8 & 0xf7;
                if ((uint8_t)sub_144e2c670(0xe5d684a4) == 0) goto break_1442dffb1;
                v10 = *(uint32_u *)(this->f0x8_64 + 16);
                if (v10 == 0) goto break_1442dffb1;
                v9->f0xcc_32 = v10;
                if (v10 != 3) goto break_1442dffb1;
                local_58 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_144dc3790(&local_58, &local_48);
                v11 = *(uint128_t *)(((char *)((void *)v9)) + 160);
                v12 = local_48;
                local_78 = *(uint128_t *)(((char *)((void *)v9)) + 176);
                local_68 = v11;
                local_88 = v12;
                sub_1442e0110(this, v9, sub_142bf31b0(&local_68, &local_78, &local_88));
                goto break_1442dffb1;
            continue_b9:
                v8 = v8 + 8;
            } while ((uint64_t)v6 << 3 != v8);
        continue_b10:
            v5 = (struct s_1442dfef0_37 *)v5->f0x28_64;
        } while (v5 != NULL);
    }
break_1442dffb1:
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 72)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 96)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 120))); return;
}

void sub_1442e0080(struct s_144db7a60_0 *a1)
{
    struct s_1442e0080_32 *v1;
    struct s_1442e0080_33 *v2;
    uint64_t v3, v6;
    uint8_t v4;
    uint32_t v5;
    uint32_t local_c;

    v1 = (struct s_1442e0080_32 *)sub_144db7a60(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442e0080_33 *)sub_144e63d10(v1->f0x9c_32);
    if (v2 != NULL) {
        *(uint128_t *)(((char *)((void *)v2)) + 1568) = 0;
        if ((int8_t)v2->f0x234_8 <= -1) {
            v3 = v2->f0x8_64 & 0xfffffffffffffff0;
            v4 = *(uint8_t *)(v3 + 48);
            if ((uint8_t)sub_144dd12a0(v4, *(uint32_u *)(v3 + 156), &local_c) != 0) {
                v5 = local_c;
                v6 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v4 << 3)) + 16) + ((uint64_t)(v5 >> 5) << 2);
                *(uint32_u *)v6 = *(uint32_u *)v6 | ((uint32_t)1 << ((uint8_t)v5 & 0x1f));
            }
        }
    }
    return;
}

void sub_1442e0110(struct s_1442e0110_0 *a1, struct s_1442e0110_1 *a2, float a3)
{
    a1->f0x3c_32 = as_u32(a3);
    a2->f0xe8_32 = as_u32(a3);
    return;
}

void sub_1442e0120(struct s_1442e0120_0 *a1, struct s_1442e0120_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v3;
    uint8_t local_40[12];
    uint8_t local_30[12];
    uint8_t local_20[12];

    v1 = (uint8_t)sub_142bf4660(((struct s_140e77940_0 *)(((char *)((void *)a1)) + 32)));
    if (v1 == 2) {
        *(uint32_u *)&local_30[8] = a2->f0x14_32;
        v2 = a2->f0xc_64;
        v3 = (uint64_t)local_30;
    } else if (v1 != 3) {
        *(uint32_u *)&local_40[8] = a2->f0x8_32;
        v2 = a2->f0x0_64;
        v3 = (uint64_t)local_40;
    } else {
        *(uint32_u *)&local_20[8] = a2->f0x20_32;
        v2 = a2->f0x18_64;
        v3 = (uint64_t)local_20;
    }
    *(uint64_u *)v3 = v2;
    a1->f0xd0_32 = (uint32_t)sub_1442e0190(a1->f0xd8_32, ((void *)(v3)));
    return;
}

int32_t sub_1442e0190(float a1, void *a2)
{
    if (!(a1 > 2.0f)) {
        if (a1 > 1.0f) {
            a2 = ((char *)(a2)) + 4;
        }
    } else {
        a2 = ((char *)(a2)) + 8;
    }
    return *(uint32_u *)a2;
}

int32_t sub_1442e01c0(struct s_1442e01c0_0 *a1)
{
    sub_1442e0080(((struct s_140214df0_32 *)(a1->f0x10_64)));
    return 0;
}

int8_t sub_1442e01e0(struct s_1442e01e0_0 *a1)
{
    struct s_1442e01e0_32 *v1;
    void *v2, *v5;
    struct s_1442e01e0_33 *v3;
    uint32_t v4;
    uint64_t v6;
    struct s_1442e01e0_34 *v7;
    struct s_1442e01e0_35 *v8;
    uint128_t v9;
    uint8_t v10;
    uint8_t local_58[16];

    v1 = (struct s_1442e01e0_32 *)a1->f0x10_64;
    v2 = (void *)sub_144db7a60(v1);
    if (((v1 == NULL) | (v2 == NULL)) == 0) {
        v3 = (struct s_1442e01e0_33 *)v1->f0x20_64;
        do {
            v4 = v3->f0xc_32;
            if (v4 == 0) goto continue_b8;
            v5 = (void *)v3->f0x10_64;
            v6 = 0;
            do {
                v7 = ((struct s_140ceb220_39 *)(*(ptr_u *)(((char *)(v5)) + v6)));
                if (v7 == NULL) goto continue_b7;
                if ((uint8_t)VCALL(v7, 0)(v7, 0x29432610)   == 0) goto continue_b7;
                v8 = (struct s_1442e01e0_35 *)a1->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_1442e0b80)(a1, v7,   &v9);
                a1->f0x34_32 = v9;
                if ((uint8_t)sub_144e2c670(0xe5d684a4) != 0) {
                    v7->f0xec_32 = v9;
                }
                sub_1442e0c30(a1, local_58, v2, v9, v8->f0x10_32);
                sub_1442e0f00(a1, local_58);
                return 1;
            continue_b7:
                v6 = v6 + 8;
            } while ((uint64_t)v4 << 3 != v6);
        continue_b8:
            v3 = (struct s_1442e01e0_33 *)v3->f0x28_64;
        } while (v3 != NULL);
        v10 = 0;
    } else {
        v10 = 0;
    }
    return v10;
}

float sub_1442e02e0(struct s_1442e02e0_0 *a1, uint32_t a2)
{
    float v1, v2;

    v1 = (float)(int32_t)a1->f0xd0_32 * (float)(int32_t)(((uint64_t)(a2 != 1) << 1) - 1) * a1->f0xdc_f32;
    v2 = v1 * as_f32((uint32_t)sub_1442e0c10(a1->f0xfc_8));
    return v2;
}

uint128_t sub_1442e0330(struct s_1442e0330_0 *a1, uint32_t a2)
{
    uint128_t xmm1;
    uint128_t v1, v2;

    if (a1->f0xcc_32 == a2) {
        return 0;
    }
    v1 = insert128(xmm1, as_u32((float)(int32_t)a1->f0xd0_32 * a1->f0xdc_f32), 0, 32);
    if (a2 == 2) {
        return v1;
    }
    if (a2 != 1) {
        v2 = 0;
    } else {
        v2 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    return v2;
}

void sub_1442e0370(struct class_1465cc8d0 *a1, struct s_1442e0370_1 *a2)
{
    struct s_1442e0370_32 *v1;
    uint32_t v2, v3;
    struct s_1442e0370_33 *v4;
    uint128_t v5, v7;
    float v6;

    v1 = (struct s_1442e0370_32 *)a1->f0x8_64;
    v2 = v1->f0x10_32;
    if (v2 == 3) {
        a1->f0x30_64 = 0;
        return;
    }
    if (v2 == 0) {
        a1->f0x30_64 = 0;
        return;
    }
    if ((uint8_t)sub_144e2c670(0xe5d684a4) == 0) {
        if ((a2->f0xfc_8 & 0x20) == 0) {
            v3 = 0x3f000000;
        } else {
            v3 = 0;
        }
        a1->f0x30_32 = v3;
        a1->f0x34_32 = v3;
        v4 = (struct s_1442e0370_33 *)sub_14523f890(((void *)(a1->f0x10_64)));
        v5 = a1->f0x30_32;
    } else {
        a1->f0x30_32 = 0;
        v6 = a2->f0xec_f32;
        if (v6 >= 0.0f) {
            v7 = (uint128_t)as_u32(v6);
        } else {
            v7 = sub_1442e0c10(a2->f0xfc_8);
        }
        a1->f0x34_32 = v7;
        v4 = (struct s_1442e0370_33 *)sub_14523f890(((void *)(a1->f0x10_64)));
        v5 = a1->f0x34_32;
    }
    sub_14042fa70(((struct s_1400199d0_0 *)(v4->f0x50_64)), v1->f0x38_32, v5); return;
}

void sub_1442e0430(struct class_1465cc8d0 *a1)
{
    struct s_1442e0430_32 *v1;
    uint32_t v2, v5;
    void *v3, *v6;
    struct s_1442e0430_34 *v4;
    uint64_t v7, v10, v12, v14;
    struct s_1442e0430_35 *v8;
    uint128_t v9, v11, v13;
    uint8_t local_d8[12];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (struct s_1442e0430_32 *)sub_14523f890(((void *)(a1->f0x10_64)));
    v2 = *(uint32_u *)(a1->f0x8_64 + 16);
    if (v2 == 0) {
        return;
    }
    if (v2 != 3) {
        v3 = (void *)(a1->f0x10_64 + 32);
        for (;;) {
            v4 = ((struct s_14004cb50_0 *)(*(ptr_u *)v3));
            v5 = v4->f0xc_32;
            if (v5 == 0) goto continue_b8;
            v6 = (void *)v4->f0x10_64;
            v7 = 0;
            do {
                v8 = ((struct s_1442c0f30_35 *)(*(ptr_u *)(((char *)(v6)) + v7)));
                if (v8 == NULL) goto continue_b7;
                if ((uint8_t)VCALL(v8, 0)(v8, 0x29432610)   != 0) {
                    a1->f0x38_32 = (v8->f0xfc_8 & 0x20) == 0 ? (uint32_t)0xd97c4c50 : 0x1c2b5199;
                    *(ptr_u *)local_d8 = (void *)sub_1442e0640;
                    *(uint32_u *)&local_d8[8] = 0;
                    sub_144dd57c0(((struct s_1401850f0_32 *)(local_c8)), a1, 0, local_d8, 16);
                    *(ptr_u *)&local_c8[24] = (void *)sub_1403b5120;
                    v9 = *(uint128_u *)local_c8;
                    v10 = *(uint64_u *)&local_c8[24];
                    *(uint64_u *)&local_68[16] = *(uint64_u *)&local_c8[16];
                    *(uint64_u *)&local_68[24] = v10;
                    *(uint128_u *)local_68 = v9;
                    sub_140a53010(((struct s_1400199d0_0 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 72)), 0x1c2b5199, local_68, 1);
                    *(ptr_u *)local_d8 = (void *)sub_1442e0640;
                    *(uint32_u *)&local_d8[8] = 0;
                    sub_144dd57c0(((struct s_1401850f0_32 *)(local_c8)), a1, 0, local_d8, 16);
                    *(ptr_u *)&local_c8[24] = (void *)sub_1403b5120;
                    v11 = *(uint128_u *)local_c8;
                    v12 = *(uint64_u *)&local_c8[24];
                    *(uint64_u *)&local_88[16] = *(uint64_u *)&local_c8[16];
                    *(uint64_u *)&local_88[24] = v12;
                    *(uint128_u *)local_88 = v11;
                    sub_140a53010(((struct s_1400199d0_0 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 96)), 0xd97c4c50, local_88, 1);
                    goto break_1442e05a9;
                }
            continue_b7:
                v7 = v7 + 8;
            } while ((uint64_t)v5 << 3 != v7);
        continue_b8:
            v3 = ((char *)((void *)v4)) + 40;
        }
    }
break_1442e05a9:
    *(ptr_u *)local_d8 = (void *)sub_1442e0760;
    *(uint32_u *)&local_d8[8] = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_c8)), a1, 0, local_d8, 16);
    *(ptr_u *)&local_c8[24] = (void *)sub_1403b5120;
    v13 = *(uint128_u *)local_c8;
    v14 = *(uint64_u *)&local_c8[24];
    *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_c8[16];
    *(uint64_u *)&local_a8[24] = v14;
    *(uint128_u *)local_a8 = v13;
    sub_140a53010(((struct s_1400199d0_0 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 120)), 0x537edc54, local_a8, 1);
    return;
}

void sub_1442e0640(struct s_1442e0640_0 *a1, void *a2)
{
    uint32_t v1, v5;
    struct s_144db7a60_0 *v2;
    void *v3, *v6;
    struct s_1442e0640_32 *v4;
    uint64_t v7;
    struct s_1442e0640_33 *v8;
    uint128_t v9, v10;
    float v11, v12;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint32_u *)a2;
    if (a1->f0x38_32 == v1) {
        return;
    }
    a1->f0x38_32 = v1;
    if ((uint8_t)sub_144e2c670(0xe5d684a4) != 0) {
        return;
    }
    v2 = (struct s_144db7a60_0 *)a1->f0x10_64;
    local_48 = *(uint128_t *)(((char *)(sub_144db7a60(v2))) + 112);
    sub_144dc3790(&local_48, &local_68);
    v3 = ((char *)((void *)v2)) + 32;
    for (;;) {
        v4 = ((struct s_14004cb50_0 *)(*(ptr_u *)v3));
        v5 = v4->f0xc_32;
        if (v5 == 0) goto continue_b8;
        v6 = (void *)v4->f0x10_64;
        v7 = 0;
        do {
            v8 = ((struct s_1442c1270_0 *)(*(ptr_u *)(((char *)(v6)) + v7)));
            if (v8 == NULL) goto continue_b7;
            if ((uint8_t)VCALL(v8, 0)(v8, 0x29432610)   != 0) {
                local_58 = local_68;
                ((void (*)(FD_ANYARGS))sub_1442c1270)(v8, &local_58, 0,   &v9);
                a1->f0x3c_32 = v9;
                ((void (*)(FD_ANYARGS))sub_1442e0b80)(a1, v8,   &v10);
                v11 = as_f32((uint32_t)v10) * 4.0f;
                v12 = f32_round_trunc(as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v11) * 0.25f;
                a1->f0x30_f32 = v12;
                v8->f0xe4_f32 = v12;
                return;
            }
        continue_b7:
            v7 = v7 + 8;
        } while ((uint64_t)v5 << 3 != v7);
    continue_b8:
        v3 = ((char *)((void *)v4)) + 40;
    }
}

__regs_t sub_1442e0760(struct s_1442e0760_0 *a1)
{
    uint128_t xmm0;
    uint128_t xmm3;
    struct s_1442e0760_32 *v1;
    struct s_1442e0760_33 *v2;
    struct s_1442e0760_35 *v3;
    struct s_1442e0760_34 *v4;
    uint32_t v5;
    void *v6;
    uint64_t v7, v8, v9, v13;
    uint128_t v10, v11, v12;
    struct s_14049c360_0 *v14;
    float v15, v16, v17, v18;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1442e0760_32 *)a1->f0x10_64;
    v2 = (struct s_1442e0760_33 *)sub_144db7a60(v1);
    if (v2 == NULL) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    if (v1 == NULL) {
        v3 = NULL;
    } else {
        v4 = (struct s_1442e0760_34 *)v1->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 != 0) {
                v6 = (void *)v4->f0x10_64;
                v7 = 0;
                do {
                    v3 = ((struct s_1442c1270_0 *)(*(ptr_u *)(((char *)(v6)) + v7)));
                    if (v3 != NULL) {
                        v8 = VCALL(v3, 0)(v3, 0x29432610,   &xmm0);
                        if ((uint8_t)v8 != 0) {
                            xmm3 = __clobbered_xmm3;
                            goto break_b11;
                        }
                        xmm3 = __clobbered_xmm3;
                    }
                    v7 = v7 + 8;
                } while ((uint64_t)v5 << 3 != v7);
            }
            v4 = (struct s_1442e0760_34 *)v4->f0x28_64;
            if (v4 == NULL) {
                v3 = NULL;
                break;
            }
        }
    }
break_b11:
    v9 = a1->f0x8_64 + 16;
    if (*(uint32_u *)v9 != 0) {
        local_68 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_68, &local_58);
        v10 = *(uint128_t *)(((char *)((void *)v3)) + 160);
        v11 = local_58;
        local_88 = *(uint128_t *)(((char *)((void *)v3)) + 176);
        local_78 = v10;
        local_98 = v11;
        v12 = sub_142bf31b0(&local_78, &local_88, &local_98);
        xmm0 = sub_14283ac40();
        if (!(as_f32((uint32_t)xmm0) >= as_f32((uint32_t)v12))) {
            xmm3 = __clobbered_xmm3;
        } else {
            v13 = ((uint64_t (*)(FD_ANYARGS))sub_141d5eb60)(v2, *(uint32_u *)&g_149aa3178,   &xmm0);
            if ((uint8_t)v13 != 0) {
                ((int32_t (*)(FD_ANYARGS))sub_1442e0970)(v2, 35, 2, *(uint32_u *)&g_149aa317c,   &xmm0);
                v2 = (struct s_1442e0760_33 *)sub_144d9f7c0(v2->f0x9c_32);
                if (v2 == NULL) {
                    return __regs(  (uint64_t)v2,   xmm0);
                }
                v14 = ((struct s_14014bcc0_33 *)(*(ptr_u *)(((char *)((void *)v2)) + 0x6e68)));
                if (v14 == NULL) {
                    return __regs(  (uint64_t)v2,   xmm0);
                }
                return __tailcall(sub_14049c360(v14, 0x1a53e8e4));
            }
            xmm3 = __clobbered_xmm3;
        }
    }
    v2 = (struct s_1442e0760_33 *)sub_144e2c670(0xe5d684a4);
    if ((uint8_t)(uint64_t)v2 != 0) {
        sub_1442e0b70(((struct s_140052c00_37 *)(a1)), v3);
        v15 = (float)(int32_t)v3->f0xd0_32;
        v16 = v3->f0xdc_f32;
        if (*(uint32_u *)v9 == 1) {
            v17 = v16 * v15;
        } else {
            v17 = f32_fma(-v16, v15, -0.0f);
        }
        return __tailcall(sub_1442e0110(a1, v3, v17 + a1->f0x3c_f32));
    }
    if (v3 != NULL && *(uint32_u *)v9 == 3) {
        v18 = (float)(int32_t)v3->f0xd0_32;
        a1->f0x3c_f32 = f32_fma(-v18, v3->f0xdc_f32, a1->f0x3c_f32);
        xmm0 = insert128(xmm3, as_u32(v18), 0, 32);
    }
    return __regs(  (uint64_t)v2,   xmm0);
}

int32_t sub_1442e0970(struct s_1442e0970_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4)
{
    uint128_t v1, v4;
    struct s_144e43940_1 *v2;
    uint64_t v3, v5, v6, v11;
    uint32_t v7;
    struct s_1442e0970_34 *v8;
    struct class_14665a2a0 *v9;
    struct class_146714550 *v10;
    uint8_t local_a0[32];
    uint8_t local_78[60];

    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v1 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_a0[24] = *(uint64_u *)&g_14ab767b0;
    *(uint128_t *)&local_a0[8] = v1;
    v2 = (struct s_144e43940_1 *)a1->f0x38_64;
    if (v2 == NULL) {
        *(uint64_u *)local_a0 = 0xffffffff00000000;
    } else {
        sub_144e43930(v2, ((struct s_14016a100_0 *)(local_a0)));
    }
    v3 = *(uint64_u *)local_a0;
    v4 = *(uint128_t *)&local_a0[8];
    *(ptr_u *)local_78 = local_78;
    *(uint32_u *)&local_78[8] = a2;
    *(uint32_u *)&local_78[24] = 0;
    *(uint8_t *)&local_78[28] = 0;
    *(uint64_u *)&local_78[16] = v3;
    v5 = *(uint64_u *)&local_a0[24];
    *(uint128_u *)&local_78[32] = v4;
    *(uint64_u *)&local_78[48] = v5;
    *(uint32_u *)&local_78[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_78)));
    v6 = sub_140332520(a1, ((struct s_1403315c0_1 *)(local_78)));
    if ((uint8_t)v6 == 0) {
        return v6;
    }
    v7 = a1->f0x9c_32;
    v8 = (struct s_1442e0970_34 *)sub_1450f21c0(v7);
    if (v8 == NULL) {
        return v6;
    }
    if ((uint8_t)sub_144ead4e0(v8->f0x8_64, ((void *)(v8->f0x28_64))) != 0) {
        return v6;
    }
    if ((uint8_t)sub_14506d5a0(v7) == 0) {
        return v6;
    }
    if (a3 != 1) {
        v9 = (struct class_14665a2a0 *)sub_1417dfec0(500, 0xffffffff, a4);
    } else {
        v9 = (struct class_14665a2a0 *)sub_1446310d0(100, 0xffffffff, -1.0f, 0);
    }
    v10 = (struct class_146714550 *)sub_140871a00();
    if (v10 == NULL) {
        v11 = a1->f0x9c_32;
        v10 = NULL;
    } else {
        ((struct class_146209880 *)((struct class_146209880 *)v10))->ctor();
        v10->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
        v10->f0x10_32 = 344;
        v10->f0xa0_16 = 0;
        v10->f0xa8_64 = (uint64_t)v9;
        v11 = a1->f0x9c_32;
    }
    sub_140871790(v11, v10);
    return v6;
}

int32_t sub_1442e0b70(struct s_1442e0b70_0 *a1, struct s_1442e0b70_1 *a2)
{
    a1->f0x30_32 = 0;
    a2->f0xe4_32 = 0;
    return 0;
}

void sub_1442e0b80(struct s_1442e0b80_0 *a1, void *a2)
{
    struct s_1442e0b80_32 *v1;
    struct s_1442e0b80_33 *v2;
    uint32_t v3;
    void *v4, *v6;
    uint64_t v5;

    if (a2 != NULL) {
        sub_1442d8510(((struct s_1402018a0_1 *)(sub_143644890(((void *)(a1->f0x10_64)))))); return;
    }
    v1 = (struct s_1442e0b80_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442e0b80_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b9;
        v4 = (void *)v2->f0x10_64;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v4)) + v5);
            if (v6 != NULL) {
                if ((uint8_t)VCALL(v6, 0)(v6, 0x29432610)   != 0) {
                    sub_1442d8510(((struct s_1402018a0_1 *)(sub_143644890(((void *)(a1->f0x10_64)))))); return;
                }
            }
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    continue_b9:
        v2 = (struct s_1442e0b80_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return;
}

float sub_1442e0c10(uint8_t a1)
{
    if ((a1 & 0x20) == 0) {
        return 0.5f;
    }
    return 0.0f;
}

void sub_1442e0c30(struct s_1442e0c30_0 *a1, void *a2, void *a3, uint128_t a4, uint32_t a5)
{
    struct s_1442e0c30_32 *v1;
    struct s_1442e0c30_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5;
    struct s_1442e0c30_34 *v6;
    float v7, v8, v13, v14, v15, v16, v17;
    uint128_t v9, v10, v11, v12, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_1442e0c30_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v2 = (struct s_1442e0c30_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = 0;
        do {
            v6 = ((struct s_1442e0c30_34 *)(*(ptr_u *)(((char *)(v4)) + v5)));
            if (v6 == NULL) goto continue_b6;
            if ((uint8_t)VCALL(v6, 0)(v6, 0x29432610)   == 0) goto continue_b6;
            if (a5 > 3) {
                v7 = 1.0f;
            } else {
                v7 = *(float_u *)(g_1461636c0 + ((uint64_t)a5 << 2));
            }
            v8 = v7 * (float)(int32_t)v6->f0xd0_32 * v6->f0xdc_f32;
            local_c8 = *(uint128_t *)(((char *)(a3)) + 112);
            sub_144dc3790(&local_c8, &local_b8);
            v9 = *(uint128_t *)(((char *)((void *)v6)) + 176);
            v10 = *(uint128_t *)(((char *)((void *)v6)) + 160);
            v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v12 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v11, v11, 1, 3), v_fneg32x4(v9)), local_b8);
            sub_1442daa50(&local_d8);
            v13 = *(float_u *)&g_1491ad6c4;
            v14 = *(float_u *)&g_1491ad6c0;
            v15 = v6->f0x38_f32;
            v16 = f32_fma(v8, as_f32((uint32_t)a4) - a1->f0x30_f32, a1->f0x3c_f32);
            v17 = v13 + v14;
            if (!(v17 > v15)) {
                v18 = (uint128_t)as_u32(v14);
            } else {
                v18 = (uint128_t)as_u32(v15 - v17);
            }
            v19 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 < v17), (uint128_t)as_u32(v15), (uint128_t)as_u32(v15 - v13));
            v20 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = rsqrtps(v22);
            v24 = v_fmul32x4(v10, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23));
            v25 = v_shuffle32x4(v_fmul32x4(v12, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v25, 0, 0, 2, 4, 6), v_shuffle32x4(v25, 0, 1, 3, 5, 7));
            v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v29 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(0, v27, 0, 2, 4, 6), v_shuffle32x4(0, v27, 1, 3, 5, 7)), local_d8);
            v30 = (uint32_t)v29;
            v31 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v16 < as_f32((uint32_t)v18)), 0, 32), v18, insert128(v19, as_u32(f32_min_x86(as_f32((uint32_t)v19), v16)), 0, 32))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))));
            v32 = v_fmuladd32x4(v10, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)v6)) + 144), v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v6)) + 128), v9)));
            v33 = v_shuffle32x4(v32, v9, 0, 1, 2, 7);
            v34 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28), v33));
            v35 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
            v36 = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), v33), 4, 5, 2, 3), v_add16x8(v9, v_shuffle32x4(v35, v35, 0, 0, 0, 0)), 0, 1, 2, 7);
            v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)a2 = v_fmuladd32x4(v24, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v36));
            return;
        continue_b6:
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    continue_b7:
        v2 = (struct s_1442e0c30_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    *(uint128_t *)a2 = 0;
    return;
}

void sub_1442e0f00(struct s_1442e0f00_0 *a1, void *a2)
{
    struct s_1442e0f00_32 *v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v22, v23, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v102;
    struct s_1442e0f00_33 *v4;
    uint64_t v12, v15, v20;
    uint8_t v13;
    uint32_t v14, v18, v24;
    void *v16, *v19, *v21, *v101;
    struct s_1442e0f00_35 *v17;
    struct s_1442e0f00_37 *v25;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[64];
    uint8_t local_118[48];

    v1 = (struct s_1442e0f00_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef4c;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    local_168 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_168, &local_178);
    v4 = (struct s_1442e0f00_33 *)sub_144e63d10(v1->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = rcpps(v3);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v3, v5, u128(0xbf800000bf800000, 0xbf800000bf800000)), v5, v_fneg32x4(v5)), v_fsub32x4(local_178, *(uint128_u *)a2));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    *(uint128_t *)(((char *)((void *)v4)) + 1568) = v_select32x4(v_fcmp_olt32x4(u128(0x46ad720046ad7200, 0x46ad720046ad7200), v9), v_fmul32x4(v11, u128(0x4315000043150000, 0x4315000043150000)), v_select32x4(v_fcmp_olt32x4(v9, 0), v_fmul32x4(v11, 0), v6));
    if ((int8_t)v4->f0x234_8 <= -1) {
        v12 = v4->f0x8_64 & 0xfffffffffffffff0;
        v13 = *(uint8_t *)(v12 + 48);
        if ((uint8_t)sub_144dd12a0(v13, *(uint32_u *)(v12 + 156), local_158) != 0) {
            v14 = *(uint32_u *)local_158;
            v15 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v13 << 3)) + 16) + ((uint64_t)(v14 >> 5) << 2);
            *(uint32_u *)v15 = *(uint32_u *)v15 | ((uint32_t)1 << ((uint8_t)v14 & 0x1f));
        }
    }
    v16 = (void *)(a1->f0x10_64 + 32);
    for (;;) {
        v17 = ((struct s_14004cb50_0 *)(*(ptr_u *)v16));
        v18 = v17->f0xc_32;
        if (v18 == 0) goto continue_b11;
        v19 = (void *)v17->f0x10_64;
        v20 = 0;
        do {
            v21 = *(ptr_u *)(((char *)(v19)) + v20);
            if (v21 == NULL) goto continue_b10;
            if ((uint8_t)VCALL(v21, 0)(v21, 0x29432610)   == 0) goto continue_b10;
            v22 = *(uint128_t *)(((char *)(v21)) + 160);
            v23 = *(uint128_u *)(((char *)(v21)) + 144) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)local_118 = *(uint128_u *)(((char *)(v21)) + 128) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)&local_118[16] = v23;
            *(uint128_t *)&local_118[32] = v22;
            sub_1442e1620(((struct s_140214df0_32 *)(a1->f0x10_64)), ((struct s_140118050_0 *)(local_118)), v3);
            v24 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))) + 156);
            v25 = (struct s_1442e0f00_37 *)sub_144efd450(v24);
            if (v25 == NULL || v25->f0x14c_8 == 0) {
                return;
            }
            sub_142bf3230(((struct s_140e77940_0 *)(((char *)(v21)) + 32)), local_158);
            v26 = *(uint128_t *)local_158;
            v27 = *(uint128_t *)&local_158[16];
            v28 = *(uint128_t *)&local_158[32];
            v29 = *(uint32_u *)&local_158[20];
            v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
            v31 = v_shuffle32x4(v28, v_shuffle32x4(v26, v27, 0, 5, 2, 3), 4, 5, 2, 3);
            v32 = v_shuffle32x4(v_shuffle32x4(v26, v27, 4, 5, 2, 3), v28, 0, 5, 2, 3);
            v33 = v_shuffle32x4(v32, v32, 1, 2, 4, 4);
            v34 = v_fadd32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 6), v_shuffle32x4(v31, v31, 1, 2, 4, 5));
            v35 = v_fadd32x4(v34, v_shuffle32x4(v31, v31, 0, 1, 6, 4));
            v36 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v31, v34), v35, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v37 = rsqrtps(v36);
            v38 = v_shuffle32x4(v_shuffle32x4(v27, v28, 4, 5, 2, 3), v26, 2, 0, 5, 4);
            v39 = v_fadd32x4(v38, v33);
            v40 = v_fsub32x4(v38, v33);
            v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v42 = v_shuffle32x4(v39, v40, 4, 1, 2, 3);
            v43 = v_shuffle32x4(v39, v40, 0, 5, 2, 3);
            v44 = (uint32_t)v41;
            v45 = *(uint32_u *)local_158;
            v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
            v47 = *(uint32_u *)&local_158[40];
            v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
            v49 = (uint32_t)v_fcmp_olt32x4(0, v35);
            v50 = v_select32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v41, v41, 3, 3, 7, 7), v_shuffle32x4(v40, v36, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v30, v48) & v_fcmp_olt32x4(v46, v48), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v39, v40, 1, 0, 6, 6), v36, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v46, v30), v_fmul32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v43, v43, 1, 2), v36, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v42, v42, 0, 2, 5, 4), v36, 4, 1, 2, 3)))));
            v51 = v_fmul32x4(v3, *(uint128_u *)(((char *)((void *)v4)) + 1584));
            v52 = v_fmul32x4(v51, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v53 = v_ftosi_rtz32x4(v_fadd32x4(v52, (v52 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v54 = v_sitof32x4(v53);
            v55 = v_fmuladd32x4(v54, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v54, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v51, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v56 = v_fmul32x4(v55, v55);
            v57 = v_fmuladd32x4(v56, v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v58 = v_fmuladd32x4(v_fmul32x4(v55, v56), v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v55);
            v59 = v53 & u128(0x100000001, 0x100000001);
            v60 = v_select32x4(v_eq32x4(v59, 0), v58, v57);
            v61 = v_select32x4(v_sub32x4(0, v59), v58, v57);
            v62 = v_select32x4(v_eq32x4(v53 & u128(0x200000002, 0x200000002), 0), v60, v60 ^ u128(0x8000000080000000, 0x8000000080000000));
            v63 = v_select32x4(v_eq32x4(v_sub32x4(v53, v_eq32x4(v55, v55)) & u128(0x200000002, 0x200000002), 0), v61, v61 ^ u128(0x8000000080000000, 0x8000000080000000));
            v64 = (uint32_t)v62;
            v65 = (uint32_t)v63;
            v66 = v_shuffle32x4(v62, v63, 2, 2, 6, 6);
            v67 = v_shuffle32x4(v63, v62, 2, 2, 6, 6);
            v68 = (uint32_t)v50;
            v69 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v66, v66, 0, 2, 5, 7), v_fmul32x4(v_shuffle32x4(v62, v63, 1, 1, 5, 5), v_shuffle32x4(v65, v65, 0, 0, 0, 0))) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_shuffle32x4(v63, v62, 1, 1, 5, 5)), v_shuffle32x4(v67, v67, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
            v70 = v69 ^ u128(0x8000000080000000, 0x8000000080000000);
            v71 = v_shuffle32x4(v70, v69, 0, 5, 2, 7);
            v72 = v_shuffle32x4(v70, v69, 4, 1, 2, 7);
            v73 = v50 ^ u128(0x8000000080000000, 0x8000000080000000);
            v74 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v50, v50, 2, 2, 6, 6)), v_shuffle32x4(v72, v72, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_shuffle64x2(v69, v70, 1, 2), v_fmuladd32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_shuffle32x4(v71, v71, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v69, v_shuffle32x4(v50, v50, 3, 3, 7, 7)))))));
            v75 = v_shuffle32x4(v73, v50, 0, 5, 2, 7);
            v76 = (uint32_t)v74;
            v77 = v_shuffle32x4(v73, v50, 4, 1, 2, 7);
            v78 = v25->f0x60_32;
            v79 = v25->f0x6c_32;
            v80 = v_fmuladd32x4(v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_shuffle32x4(v77, v77, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_shuffle64x2(v50, v73, 1, 2), v_fmuladd32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_shuffle32x4(v75, v75, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v74, v74, 3, 3, 7, 7), v50))));
            v81 = v80 ^ u128(0x8000000080000000, 0x8000000080000000);
            v82 = v_shuffle32x4(v81, v80, 0, 5, 2, 7);
            v83 = v25->f0x64_32;
            v84 = v_shuffle32x4(v81, v80, 4, 1, 2, 7);
            v85 = v25->f0x68_32;
            v86 = v_fmuladd32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_shuffle32x4(v84, v84, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_shuffle64x2(v80, v81, 1, 2), v_fmuladd32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_shuffle32x4(v82, v82, 3, 2, 5, 4), v_fmul32x4(v80, v_shuffle32x4(v79, v79, 0, 0, 0, 0)))));
            v87 = v_fmul32x4(v86, v86);
            v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v90 = rsqrtps(v89);
            v91 = *(uint128_t *)&local_158[48];
            v92 = v_fmul32x4(v86, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90));
            v93 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v91, v91, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v94 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v93, v93, 1, 3)), 0x4200000042000000, v_fneg32x4(v91)), *(uint128_u *)a2);
            v95 = v_shuffle32x4(v_fmul32x4(v94, v26), 0, 0, 1, 2, 7);
            v96 = v_shuffle32x4(v_fmul32x4(v94, v27), 0, 0, 1, 2, 7);
            v97 = v_shuffle32x4(v_fmul32x4(v94, v28), 0, 0, 1, 2, 7);
            v98 = v_fadd32x4(v_shuffle32x4(v97, v96, 0, 2, 4, 6), v_shuffle32x4(v97, v96, 1, 3, 5, 7));
            v99 = v_fadd32x4(v_shuffle32x4(v95, v96, 0, 2, 4, 6), v_shuffle32x4(v95, v96, 1, 3, 5, 7));
            v100 = v_fadd32x4(v_shuffle32x4(v99, v98, 0, 2, 4, 6), v_shuffle32x4(v99, v98, 1, 3, 5, 7));
            v101 = ((char *)((void *)v25)) + 80;
            v102 = *(uint128_t *)&v25->f0x60_32;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v100, *(uint128_u *)v101)) & 7) != 0) {
                *(uint128_t *)v101 = v100;
                v25->f0x154_8 = v25->f0x154_8 | 2;
            }
            if ((v_fcmp_une32x4(v102, v92) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                *(uint128_t *)&v25->f0x60_32 = v92;
                v25->f0x154_8 = v25->f0x154_8 | 2;
            }
            sub_144f1b5f0(((struct class_1462e6510 *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))), 0);
            return;
        continue_b10:
            v20 = v20 + 8;
        } while ((uint64_t)v18 << 3 != v20);
    continue_b11:
        v16 = ((char *)((void *)v17)) + 40;
    }
}

int8_t sub_1442e1620(struct s_144db7a60_0 *a1, struct s_1442e1620_1 *a2, float a3)
{
    struct s_1442e1620_32 *v1;
    uint8_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v82, v83;
    uint64_t v81;

    v1 = (struct s_1442e1620_32 *)sub_144db7a60(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)a2;
        v4 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        v5 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        v6 = a2->f0x28_32;
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = v1->f0x68_32;
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = v_shuffle32x4(v5, v_shuffle32x4(v3, v4, 0, 5, 2, 3), 4, 5, 2, 3);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 6), v_shuffle32x4(v10, v10, 1, 2, 4, 5));
        v12 = v_fadd32x4(v11, v_shuffle32x4(v10, v10, 0, 1, 6, 4));
        v13 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v10, v11), v12, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v14 = rsqrtps(v13);
        v15 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v3, 2, 0, 5, 4);
        v16 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v5, 0, 5, 2, 3);
        v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 4);
        v18 = v_fadd32x4(v15, v17);
        v19 = v_fsub32x4(v15, v17);
        v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v21 = v_shuffle32x4(v18, v19, 4, 1, 2, 3);
        v22 = v_shuffle32x4(v18, v19, 0, 5, 2, 3);
        v23 = (uint32_t)v20;
        v24 = a2->f0x0_32;
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = a2->f0x14_32;
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = *(uint128_t *)(((char *)((void *)v1)) + 96);
        v29 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v30 = (uint32_t)v_fcmp_olt32x4(0, v12);
        v31 = v_select32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 3, 3, 7, 7), v_shuffle32x4(v19, v13, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v27, v7) & v_fcmp_olt32x4(v25, v7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v18, v19, 1, 0, 6, 6), v13, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v25, v27), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v22, v22, 1, 2), v13, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 2, 5, 4), v13, 4, 1, 2, 3), v_shuffle32x4(v23, v23, 0, 0, 0, 0)))));
        v32 = *(uint128_t *)&v1->f0x40_32;
        v33 = v_shuffle32x4(v28, v_shuffle32x4(v32, v29, 0, 5, 2, 3), 4, 5, 2, 3);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 6), v_shuffle32x4(v33, v33, 1, 2, 4, 5));
        v35 = v_fadd32x4(v34, v_shuffle32x4(v33, v33, 0, 1, 6, 4));
        v36 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v33, v34), v35, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v37 = (uint32_t)v_fcmp_olt32x4(0, v35);
        v38 = rsqrtps(v36);
        v39 = v_shuffle32x4(v_shuffle32x4(v29, v28, 4, 5, 2, 3), v32, 2, 0, 5, 4);
        v40 = v_shuffle32x4(v_shuffle32x4(v32, v29, 4, 5, 2, 3), v28, 0, 5, 2, 3);
        v41 = v_shuffle32x4(v40, v40, 1, 2, 4, 4);
        v42 = v_fadd32x4(v39, v41);
        v43 = v_fsub32x4(v39, v41);
        v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v45 = v_shuffle32x4(v42, v43, 4, 1, 2, 3);
        v46 = v_shuffle32x4(v42, v43, 0, 5, 2, 3);
        v47 = (uint32_t)v44;
        v48 = v1->f0x40_32;
        v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
        v50 = v1->f0x54_32;
        v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
        v52 = v_select32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v44, v44, 3, 3, 7, 7), v_shuffle32x4(v43, v36, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v49, v9) & v_fcmp_olt32x4(v51, v9), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v42, v43, 1, 0, 6, 6), v36, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v49, v51), v_fmul32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v46, v46, 1, 2), v36, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v45, v45, 0, 2, 5, 4), v36, 4, 1, 2, 3)))));
        v53 = (uint32_t)v52;
        v54 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
        v55 = v_shuffle32x4(v54, v31, 0, 5, 2, 7);
        v56 = v_shuffle32x4(v54, v31, 4, 1, 2, 7);
        v57 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_shuffle32x4(v56, v56, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_shuffle64x2(v31, v54, 1, 2), v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v55, v55, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v52, v52, 3, 3, 7, 7), v31))))), u128(0xbfb504f3bfb504f3, 0xbfb504f3bfb504f3));
        v58 = v_fmul32x4(v57, v57);
        v59 = v_shuffle32x4(v57, v57, 3, 3, 7, 7);
        v60 = v_fmuladd32x4(v59, v_shuffle32x4(v57, v57, 1, 0, 6, 7), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 1, 5, 5), v_shuffle32x4(v57, v57, 2, 2, 4, 4)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v61 = (uint32_t)v58;
        v62 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v60, v60)));
        v63 = rsqrtps(v62);
        v64 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v60, v60, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v65 = v_shuffle32x4(0, v64, 4, 1, 2, 3);
        v66 = v_select32x4(v65, v59, v_shuffle32x4(v_fsub32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v58, v58, 1, 1, 6, 7)), v_shuffle32x4(v61, v61, 0, 0, 0, 0)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v62) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v62), 0, 5, 2, 3));
        v67 = v_select32x4(v65, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v60);
        v68 = rcpps(v66);
        v69 = v66 ^ u128(0x8000000080000000, 0x8000000080000000);
        v70 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v66, v68, u128(0xbf800000bf800000, 0xbf800000bf800000))), v68, v68), v67);
        v71 = rcpps(v70);
        v72 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v70 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v73 = v_select32x4(v72, v_fmuladd32x4(v_fmuladd32x4(v70, v71, u128(0xbf800000bf800000, 0xbf800000bf800000)), v71, v_fneg32x4(v71)), v70);
        v74 = v_fmul32x4(v73, v73);
        v75 = v_fmul32x4(v74, v74);
        v76 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v75, v75), v73), v_fmuladd32x4(v74, v_fmuladd32x4(v74, v_fmuladd32x4(v74, v_fmuladd32x4(v74, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v74, v73), v_fmuladd32x4(v74, v_fmuladd32x4(v74, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v73, v72 & ((v70 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
        v77 = (uint128_t)as_u32(a3);
        v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
        v79 = rcpps(v78);
        v80 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v79, v78, u128(0xbf800000bf800000, 0xbf800000bf800000)), v79, v_fneg32x4(v79)), u128(0xbe800000be800000, 0xbe800000be800000)), v_shuffle32x4(v_fmul32x4(~v64 & u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4(v_fcmp_oeq32x4(v66, v69), v_select32x4(v_fcmp_olt32x4(0, v67), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v66, v69), v_fadd32x4(v76, v_select32x4(v_fcmp_olt32x4(v67, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v76))), 0, 4, 5, 2, 3));
        v81 = sub_144e63d10(v1->f0x9c_32);
        if (v81 != 0) {
            *(uint128_t *)(v81 + 1584) = v80;
        }
        v82 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v2 = 0.01f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)));
    }
    return v2;
}

void class_1465cc8d0::ctor_2()
{
    this->vt = ((struct class_1465cc8d0_vtbl *)((void *)&g_1465cc8d0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 120)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 96)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 72)));
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
}
