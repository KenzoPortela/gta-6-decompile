#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456df6a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/14017c310.h"
#include "unsorted/1401e87d0.h"
#include "unsorted/1401e8e10.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402d9de0.h"
#include "unsorted/1404b24e0.h"
#include "unsorted/140881770.h"
#include "unsorted/1408e1950.h"
#include "unsorted/1408e64b0.h"
#include "unsorted/1408e6580.h"
#include "unsorted/1408e65f0.h"
#include "unsorted/1408e6660.h"
#include "unsorted/1408e68b0.h"
#include "unsorted/140c7d2b0.h"
#include "unsorted/141259440.h"
#include "unsorted/141353760.h"
#include "unsorted/14147b610.h"
#include "unsorted/1418ed660.h"
#include "unsorted/141aa8f90.h"
#include "unsorted/141ad1a10.h"
#include "unsorted/141bb68d0.h"
#include "unsorted/141c1b400.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f136d0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145908ca0.h"
#include "unsorted/145ef7020.h"

void class_146523ca0::vf152(struct s_1400016d0_33 *a2, struct s_1408e68b0_1 *a3)
{
    uint8_t v1, v8, v10, v23;
    uint32_t v2, v4, v7, v12, v15, v18, v19, v20, v26;
    uint64_t v3, v9, v16;
    struct s_14017c310_0 *v5;
    struct s_1456df6a0_34 *v6;
    struct s_1456df6a0_32 *v11;
    uint128_t v13, v24;
    struct s_1456df6a0_33 *v14;
    struct s_1456df6a0_35 *v17;
    void *v21, *v22;
    struct s_1456dfa10_0 *v25;
    struct s_1404b2810_0 *v27;
    uint8_t local_53;
    uint8_t local_52;
    uint8_t local_51;
    uint32_t local_50;
    uint32_t local_4c;

    this->f0x10_64 = (uint64_t)a2;
    this->vt->vf41(this);
    this->vt->vf39(this);
    if (sub_1408e64b0(((struct s_1408e64b0_0 *)(a3->f0x10_64)), ((struct s_1408e64b0_1 *)(a3->f0x18_64))) == 0) {
        return;
    }
    v1 = this->f0x96c_8;
    this->f0x96c_8 = (v1 & 0xef) | ((((v1 & 0x10) >> 4) & ((*(uint8_t *)(this->f0x498_64 + 848) & 8) == 0)) << 4);
    v2 = a2->f0x9c_32;
    v3 = sub_144e6ea40(v2);
    if (v3 == 0) {
        v4 = v2;
    } else {
        v5 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v3)));
        local_4c = *(uint32_u *)(this->f0x488_64 + 708);
        sub_14017c310(v5, 0xa6f11285, &local_4c, 0x8000);
        v4 = a2->f0x9c_32;
    }
    v6 = (struct s_1456df6a0_34 *)sub_144d9f7c0(v4);
    v7 = (uint32_t)sub_1408e6660(this);
    this->f0x958_32 = v7;
    v8 = this->f0x96d_8;
    this->f0x96d_8 = v8 & 0xfb;
    v9 = sub_144f14c70(v6->f0x14_32, 1);
    v10 = (v8 & 0xf3) | (uint8_t)(v9 << 3);
    this->f0x96d_8 = v10;
    if ((uint8_t)v9 == 0) {
        v11 = (struct s_1456df6a0_32 *)this->f0x498_64;
        if (v11 != NULL) {
            v12 = v11->f0x40_32;
            if (v12 <= 5) {
                if (((uint32_t)42 >> (v12 & 0x1f)) & 1) {
                    v13 = sub_141353760(a2);
                    v14 = (struct s_1456df6a0_33 *)this->f0x488_64;
                    if (as_f32((uint32_t)v13) > v14->f0x2e4_f32 || ((v7 < 2) | !(as_f32((uint32_t)v13) > v14->f0x2f0_f32)) == 0) {
                        this->f0x96d_8 = v10 | 4;
                        if (v11->f0x40_32 - 1 <= 1) {
                            sub_141262550(v6, 0, 0);
                            local_51 = 1;
                            sub_1408819c0(a2, 0x1e100c2d, &local_51, (__clobbered_r9 & 0xffffffffffff0000) | 0x8000);
                            v14 = (struct s_1456df6a0_33 *)this->f0x488_64;
                        }
                    }
                    if (1.6f > v14->f0x2e4_f32 || 1.6f > v14->f0x2f0_f32) {
                        v15 = v14->f0x328_32;
                        v16 = (uint64_t)v15 & 0x1ffff;
                        if (v16 != 0x1ffff) {
                            v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                            if (v17 != NULL) {
                                v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                                v19 = (v18 >> 17) & 0x3ff;
                                if (v19 == v15 >> 22) {
                                    v20 = v17->f0x30_32;
                                    if ((v18 & v20) == v20) {
                                        v21 = (void *)v17->f0x0_64;
                                        if (v21 != NULL) {
                                            v22 = ((char *)(v21)) + (uint32_t)v16 * v17->f0x8_32;
                                            if (*(uint8_t *)(((char *)(v22)) + 48) == 2 && *(uint8_t *)(((char *)(v22)) + 250) <= 6) {
                                                local_52 = 1;
                                                sub_1408819c0(a2, 0xba80e3da, &local_52, ((uint64_t)v19 & 0xffffffffffff0000) | 0x8000);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v23 = (uint8_t)sub_1408e68b0(this, a3);
    this->f0x96f_8 = (this->f0x96f_8 & 0xbf) | (v23 << 6);
    if (v23 == 0) {
        return;
    }
    v24 = sub_1456dfbc0(this);
    v25 = (struct s_1456dfa10_0 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v25 != NULL) {
        sub_1456dfa10(v25, v24);
    }
    if ((int8_t)this->f0x96e_8 < 0) {
        local_53 = 1;
        sub_1408819c0(a2, 0xa127efc7, &local_53, (__clobbered_r9 & 0xffffffffffff0000) | 2);
    }
    v26 = (uint32_t)sub_1456dfa20(this);
    this->f0x950_32 = v26;
    this->f0x954_32 = v26;
    local_50 = 0x61dbd8f4;
    v27 = (struct s_1404b2810_0 *)this->f0x6b8_64;
    if (v27 != NULL) {
        sub_1408e2260(v27, &local_50);
        sub_1402104d0(v27, a2, &local_50, 0);
    }
    return;
}

void sub_1456dfa10(struct s_1456dfa10_0 *a1, float a2)
{
    a1->f0x6e0c_32 = as_u32(a2);
    return;
}

int32_t sub_1456dfa20(struct class_146523ca0 *a1)
{
    uint64_t v1, v7, v10;
    struct s_1456dfa20_32 *v2;
    void *v3, *v4, *v11, *v13;
    uint8_t v5, v8, v9;
    bool v6;
    uint32_t v12;

    v1 = sub_141ad1a10(a1);
    v2 = (struct s_1456dfa20_32 *)a1->f0x498_64;
    v3 = (void *)((uint8_t)v1 != 0 ? (uint64_t)a1 + 1904 : (uint64_t)a1 + 1832);
    if (a1->f0x938_64 != 0) {
        if ((v2->f0x350_8 & 1) != 0) {
            return 4;
        }
    }
    if ((uint8_t)sub_141ad1a90(a1->f0xd0_32, v2) != 0) {
        v4 = *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)a1->f0x973_8 & 1) << 3) + 2328);
        if (v4 == NULL) {
            if (sub_1408e6580(((struct s_1408e6580_0 *)(v3))) == 0) {
                return 5;
            }
            v5 = 1;
        } else if (sub_1418ed7f0(v4) != 0) {
            if (sub_1408e6580(((struct s_1408e6580_0 *)(v3))) == 0) goto L_b9;
            v5 = 0;
        } else {
            v4 = (void *)sub_140c7d2b0(v4);
            v6 = v4 == NULL;
            if (sub_1408e6580(((struct s_1408e6580_0 *)(v3))) == 0) {
                if (!v6) goto L_b9;
                return 5;
            }
            v5 = v6;
        }
        v7 = ((uint64_t)(sub_140c7d2b0(sub_1408e6580(((struct s_1408e6580_0 *)(v3))))));
        v8 = v7 != 0;
        if (v7 == 0 || (a1->f0x971_8 & 0x20) == 0) {
            v9 = 0;
        } else {
            v8 = 1;
            if (a1->f0x960_f32 >= *(float_u *)(a1->f0x488_64 + 644)) {
                v10 = sub_141bb7ca0(((struct s_1408e6660_32 *)(a1->f0x498_64)), a1->f0x96d_8);
                v9 = (uint8_t)v10 ^ 1;
            } else {
                v9 = 0;
            }
        }
        if ((v5 | v9) != 0) {
            if (v8 != 0) {
                return 2;
            }
            return 5;
        }
    L_b9:
        v11 = (void *)a1->f0x928_64;
        if (v11 == NULL) {
            return 1;
        }
        v12 = sub_1408e65f0(v11) == 0;
        return v12;
    }
    v13 = (void *)sub_1408e6580(((struct s_1408e6580_0 *)(v3)));
    if (v13 != NULL) {
        if (sub_1408e65f0(v13) != 0) {
            return 3;
        }
    }
    return 5;
}

float sub_1456dfbc0(struct class_146523ca0 *a1)
{
    struct s_1456dfbc0_32 *v1;
    void *v2, *v4;
    uint32_t v3, v6;
    float v5, v10, v13, v14, v16, v17, v18, v21, v22, v24;
    struct s_1456dfbc0_33 *v7;
    uint128_t v8, v11, v12, v15, v20, v23;
    struct s_141c1d860_1 *v9;
    struct s_144e40a00_0 *v19;
    uint32_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_1456dfbc0_32 *)a1->f0x498_64;
    if (v1 == NULL || v1->f0x40_32 - 3 >= 2) {
        v2 = (void *)a1->f0x908_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_1456dfe90(v2, ((uint64_t)(&local_118))) != 0) {
                return as_f32(local_118);
            }
            v1 = (struct s_1456dfbc0_32 *)a1->f0x498_64;
        }
        v3 = v1->f0xa0_32;
        if (v3 != -1) {
            v4 = *(ptr_u *)&g_149aa3990;
            if (v4 != NULL) {
                v5 = *(float_u *)(((char *)(v4)) + (uint64_t)v3 * 224 + 200);
                if (v5 >= 0.0f) {
                    return v5;
                }
            }
        }
        v6 = 0xbf800000;
    } else {
        v7 = (struct s_1456dfbc0_33 *)a1->f0x10_64;
        v8 = *(uint128_t *)(((char *)((void *)v7)) + 112);
        local_c8 = v8;
        sub_144dc3790(&local_c8, &local_e8);
        v9 = (struct s_141c1d860_1 *)a1->f0x488_64;
        v10 = *(float_u *)&g_149aa3310;
        v11 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v9)) + 48), local_e8);
        v12 = v_fmul32x4(v11, v11);
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v14 = as_f32(rsqrtss(as_u32(v13)));
        v15 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32);
        v16 = *(float_u *)&g_149aa3318;
        v17 = (as_f32((uint32_t)v15) - v16) / (*(float_u *)&g_149aa331c - v16);
        v18 = *(float_u *)&g_149aa3314 - v10;
        v19 = (struct s_144e40a00_0 *)sub_1450bb780(v7->f0x9c_32);
        if (v19 == NULL) {
            local_f8 = 0;
            v20 = 0;
        } else {
            sub_144e40a00(v19, &local_f8);
            v8 = *(uint128_t *)(a1->f0x10_64 + 112);
            v9 = (struct s_141c1d860_1 *)a1->f0x488_64;
            v20 = local_f8;
        }
        v21 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(1.0f, v17))), v18, v10);
        local_d8 = v8;
        sub_144dc3790(&local_d8, &local_118);
        local_98 = v20;
        sub_141c1d860(local_108, v9, &local_98, &local_118);
        v22 = *(float_u *)local_108;
        if (1e-6f >= v22) {
            return v21;
        }
        v23 = *(uint128_t *)local_108;
        local_a8 = local_e8;
        local_b8 = v23;
        if ((uint8_t)sub_145ef7020(a1, ((struct s_1400947e0_0 *)(&local_b8)), ((struct s_140014c20_0 *)(&local_a8)), v15) != 0) {
            v24 = f32_max_x86(0.0f, as_f32((uint32_t)v15) - as_f32((uint32_t)sub_14590cf50(v22, *(uint32_u *)(a1->f0x498_64 + 112)))) / v22;
        } else {
            v24 = as_f32((uint32_t)v15) / v22;
        }
        v6 = as_u32(f32_min_x86(v21, v24));
    }
    return as_f32(v6);
}

int8_t sub_1456dfe90(void *a1, uint64_t a2)
{
    return sub_141aa8f90(a1, ((uint64_t)(&g_1465d226c)), a2);
}
