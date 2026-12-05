#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d4d790.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006d010.h"
#include "unsorted/140077680.h"
#include "unsorted/1400f9c40.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1402895d0.h"
#include "unsorted/1402e5290.h"
#include "unsorted/1402edd00.h"
#include "unsorted/140379cb0.h"
#include "unsorted/1403dd5e0.h"
#include "unsorted/14061b860.h"
#include "unsorted/140acb400.h"
#include "unsorted/140acb6b0.h"
#include "unsorted/140acb6d0.h"
#include "unsorted/141046f40.h"
#include "unsorted/142e49210.h"
#include "unsorted/14462f100.h"
#include "unsorted/1449a2aa0.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144db7770.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144fe3410.h"
#include "unsorted/14505a3a0.h"
#include "unsorted/145069f10.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/145299a50.h"
#include "unsorted/145415720.h"
#include "unsorted/1456ec4e0.h"
#include "unsorted/145b17340.h"
#include "unsorted/145b173a0.h"
#include "unsorted/145e87e40.h"
#include "unsorted/145e88050.h"

int32_t class_1466c3070::vf27(int32_t a2, uint32_t a3)
{
    struct s_141d4d800_1 *v1;

    if (a2 >= 0) {
        if (a2 == 0) {
            v1 = (struct s_141d4d800_1 *)this->f0x10_64;
            if (a3 == 1) {
                sub_141d4d800(this, v1);
                return 0;
            }
            if (a3 == 2) {
                sub_145b17340(v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_141d4e170(this, v1);
            return 0;
        }
        if (a2 != 1 || a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_141d4d800(struct class_1466c3070 *a1, struct s_141d4d800_1 *a2)
{
    uint32_t v1, v9, v12, v38, v40, v42, v47, v52, v53, v55, v57, v67, v69;
    struct s_141d4d800_32 *v2;
    struct s_144e40a00_0 *v3;
    float v4, v7, v8, v23, v25, v26, v27, v29, v48, v49, v50, v51, v58, v59, v60, v61, v62, v64;
    uint128_t v5, v6, v13, v14, v15, v16, v17, v18, v19, v28, v30, v31, v32, v33, v34, v35, v36, v37;
    struct s_140acb6d0_0 *v10, *v54, *v63, *v65, *v66;
    int8_t v11, v46;
    uint64_t v20, v21, v22, v24, v44, v45, v56;
    struct s_141d4d800_34 *v39;
    struct s_141d4d800_35 *v41;
    struct s_141d4d800_36 *v43;
    uint8_t v68;
    uint8_t local_108[16];
    uint8_t local_f0[8];
    uint8_t local_e8[8];
    uint8_t local_e0[8];
    uint8_t local_d8[8];
    uint8_t local_d0[8];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if ((uint8_t)sub_140acb400(((struct s_140acb0b0_0 *)(a1))) != 0) {
        return;
    }
    if (a1->f0x260_64 == 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_141d4d800_32 *)sub_144da0df0(v1);
    v3 = (struct s_144e40a00_0 *)sub_1450bb780(v1);
    if (v3 == NULL) {
        v4 = 0.0f;
    } else {
        sub_144e40a00(v3, local_108);
        v5 = *(uint128_t *)local_108;
        v6 = v_fmul32x4(v5, v5);
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v4 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7));
    }
    v9 = a1->f0x2dc_32;
    if (v9 != 0) {
        if ((uint8_t)sub_144db7770(v9) != 0) {
            sub_145e87e40(a1, a1->f0x2ec_8, a2);
            a1->f0x2ec_8 = 0;
        }
    }
    if (a1->f0x2e8_8 != 1) {
        if (a1->f0x2ed_8 == 1 && 1.5f > a1->f0xd8_f32) {
            v10 = (struct s_140acb6d0_0 *)a1->f0x260_64;
            *(uint32_u *)local_e0 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_e0)), 0.0f);
            local_88 = *(uint64_u *)local_e0;
            sub_145299a50(v10, 0x74d5e09100000000, &local_88, 0, 0);
        }
        v11 = a1->f0x2e0_8;
        v12 = a1->f0x2b0_32;
        if (v11 == 0) {
            if (v12 == 0) {
                if (a1->f0x2b4_32 == 0) {
                    sub_140acb6d0(((struct s_14006d010_1 *)(a1->f0x260_64)), 0.0f);
                } else if (a1->f0x2d8_32 == 0) {
                    sub_140acb6d0(((struct s_14006d010_1 *)(a1->f0x260_64)), 0.0f);
                }
            } else {
                v13 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = rsqrtps(v16);
                v18 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v13, *(uint128_u *)(((char *)((void *)a1)) + 656)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17)), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                if (0.64278764f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))) {
                    v20 = *(uint64_u *)&g_146df5b88;
                    v21 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
                    *(uint64_u *)&g_146df5b88 = v21;
                    if (0.2f > (float)(int32_t)((uint32_t)v21 & 0x7fff) * 3.051851e-5f) {
                        sub_145e88050(a1);
                        a1->f0x2c8_32 = 1;
                        a1->f0x2c0_32 = 0x3f800000;
                        a1->f0x2e1_8 = 1;
                        a1->f0x2d8_32 = 0;
                        goto L_b28;
                    }
                }
                v22 = sub_144dc06c0(a1->f0x250_32);
                if ((uint32_t)v22 > a1->f0x2d4_32) {
                    sub_145e88050(a1);
                    sub_145e87e40(a1, a1->f0x2ec_8, a2);
                    a1->f0x2ec_8 = 0;
                    sub_140acb6d0(((struct s_14006d010_1 *)(a1->f0x260_64)), 0.0f);
                } else if ((uint8_t)sub_144db7770(v12) != 0) {
                    sub_1449a2b90(a1, a2);
                }
            }
        } else if (v12 != 0) {
            if ((uint32_t)sub_144dc06c0(v12) > 999) {
                a1->f0x2e0_8 = 0;
                a1->f0x2b0_32 = 0;
            } else {
                sub_145415720(((struct s_14006d010_1 *)(a1->f0x260_64)), (float)(int32_t)v11);
            }
        }
    L_b28:
        v23 = a1->f0x2a0_f32;
        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v23) ^ u128(0x8000000080000000, 0x8000000080000000))), v23))) {
            sub_140acb6d0(((struct s_14006d010_1 *)(a1->f0x260_64)), v23);
        }
        if (v4 >= 12.5f) {
            if (a1->f0x2ee_8 == 0) {
                v24 = sub_14061b860(1, 2);
                v25 = f32_fma(v4, 0.1f, -1.25f);
                v26 = as_f32((uint32_t)((fn_t)v24)(~insert128(0x3dcccccd, (uint32_t)-(int32_t)(v25 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v25)), 0, 32), 2));
                v27 = as_f32((uint32_t)~(int32_t)-(int32_t)(v26 < 0.0f) & as_u32(f32_min_x86(1.0f, v26)));
                v28 = sub_144fe3410(((struct s_14006d010_1 *)(a1->f0x260_64)));
                v29 = a1->f0x2c4_f32;
                v30 = v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                a1->f0x2c4_32 = v30;
                if (as_f32((uint32_t)v30) > f32_fma(v27, -0.3f, 0.4f)) {
                    a1->f0x2ee_8 = 1;
                } else if (!(as_f32((uint32_t)(insert128(v30, as_u32(as_f32((uint32_t)v30) - v29), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > f32_fma(v27, -0.20000002f, 0.3f))) {
                    if ((uint32_t)sub_144dc06c0(a1->f0x250_32) <= 1499) {
                        v31 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                        v35 = rsqrtps(v34);
                        v36 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v31, *(uint128_u *)(((char *)((void *)a1)) + 656)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35)), 0, 0, 1, 2, 7);
                        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                        if (as_f32((uint32_t)as_u128(cosf(f32_fma(v27, -0.87266463f, 1.5707964f)))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)))) {
                            a1->f0x2ee_8 = 1;
                        }
                    }
                } else {
                    a1->f0x2ee_8 = 1;
                }
            }
        }
        if ((uint8_t)(a1->f0x2ee_8 - 1) <= 1) {
            sub_1402895d0(v2);
            sub_1403dd6f0(v2);
            sub_140271460(((struct class_1465435f0 *)(v2)), 1);
            v38 = a1->f0x2b8_32;
            if (v38 != 0) {
                if ((uint8_t)sub_144db7770(v38) != 0) {
                    v39 = (struct s_141d4d800_34 *)sub_144eb3750(a2->f0x9c_32);
                    if (v39 != NULL) {
                        if ((uint8_t)VCALL(a2, 107)(a2)   != 0) {
                            v40 = v39->f0x9c_32;
                            v41 = (struct s_141d4d800_35 *)sub_144dd7540(v40);
                            if (v41 == NULL) {
                                v42 = v40;
                            } else {
                                v41->f0x38_8 = v41->f0x38_8 | 1;
                                v42 = v39->f0x9c_32;
                            }
                            sub_144631520(v42, a2, 0, -1.0f);
                            a1->f0x2b8_32 = 0;
                        }
                    }
                }
            }
            if (a1->f0x2ee_8 == 1) {
                v43 = (struct s_141d4d800_36 *)sub_144da0df0(a2->f0x9c_32);
                if (v43 != NULL && (v43->f0x28_8 & 6) == 0) {
                    if ((uint8_t)VCALL(a2, 107)(a2)   == 0) {
                        a1->f0x2ee_8 = 3;
                    } else {
                        a1->f0x2ee_8 = 2;
                        v44 = *(uint64_u *)&g_146df5b88;
                        v45 = (uint64_t)(uint32_t)v44 * 0x5cdcfaa7 + (v44 >> 32);
                        *(uint64_u *)&g_146df5b88 = v45;
                        v46 = -(int32_t)!(as_f32((uint32_t)sub_144fe3410(((struct s_14006d010_1 *)(a1->f0x260_64)))) > 0.0f) | 1;
                        a1->f0x2e0_8 = v46;
                        v47 = *(uint32_u *)&g_14abbef40;
                        a1->f0x2b8_32 = v47 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v45 & 0x7fff) * 0.015258789f) + 300;
                        a1->f0x2b0_32 = v47;
                        a1->f0x2a0_32 = 0;
                        a1->f0x2cc_32 = 1;
                        v48 = a1->f0x2a8_f32;
                        v49 = v48 + v48;
                        a1->f0x2a8_32 = (uint32_t)~(int32_t)-(int32_t)(v49 < 0.0f) & as_u32(f32_min_x86(1.0f, v49));
                        v50 = a1->f0x2bc_f32;
                        v51 = v50 + v50;
                        a1->f0x2bc_32 = (uint32_t)~(int32_t)-(int32_t)(v51 < 0.0f) & as_u32(f32_min_x86(1.0f, v51));
                        sub_145415720(((struct s_14006d010_1 *)(a1->f0x260_64)), (float)(int32_t)v46);
                        a1->f0x2b4_32 = 0;
                        a1->f0x2c8_32 = 0;
                        a1->f0x2e1_8 = 1;
                    }
                }
            }
        }
        v52 = a1->f0x2c8_32;
        if (v52 != 0) {
            if ((uint32_t)sub_144dc06c0(a1->f0x250_32) > v52) {
                v53 = a1->f0x2c0_32;
                v54 = (struct s_140acb6d0_0 *)a1->f0x260_64;
                *(uint32_u *)local_e8 = 0;
                sub_144ec2e30(((struct s_140005030_32 *)(local_e8)), v53);
                local_98 = *(uint64_u *)local_e8;
                sub_145299a50(v54, 0xe83633c00000000, &local_98, 0, 0);
            }
        }
        v55 = a1->f0x250_32;
        v56 = sub_144dc06c0(v55);
        v57 = a1->f0x2cc_32;
        if ((uint32_t)v56 > v57) {
            v58 = a1->f0x2a8_f32;
            v59 = (float)(int64_t)(uint64_t)a1->f0x2d0_32;
            v60 = (float)(int64_t)(uint64_t)v57;
            v61 = ((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v55) - v60) / (v59 - v60);
            sub_145b173a0(a2, f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v61 < 0.0f) & as_u32(f32_min_x86(1.0f, v61))), 1.0f - v58, v58));
        }
        sub_1402edd00(((struct s_14006d010_1 *)(a1->f0x260_64)), (uint128_t)(uint32_t)-(int32_t)!(0.0f <= a1->f0x2e4_f32) & (uint128_t)a1->f0x2bc_32);
        v62 = a1->f0x2e4_f32;
        v63 = (struct s_140acb6d0_0 *)a1->f0x260_64;
        *(uint32_u *)local_f0 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_f0)), f32_max_x86(v62, 0.0f));
        local_a8 = *(uint64_u *)local_f0;
        sub_145299a50(v63, 0xea0151dc00000000, &local_a8, 0, 0);
        if (4.0f > v4 && a1->f0x2e1_8 == 2) {
            sub_1456ec4e0(((struct class_1463fa7c0 *)(a1)));
            return;
        }
    } else {
        sub_1402edd00(((struct s_14006d010_1 *)(a1->f0x260_64)), 0.0f);
        v64 = a1->f0x2e4_f32;
        v65 = (struct s_140acb6d0_0 *)a1->f0x260_64;
        *(uint32_u *)local_d0 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_d0)), f32_max_x86(v64, 0.0f));
        local_b8 = *(uint64_u *)local_d0;
        sub_145299a50(v65, 0xea0151dc00000000, &local_b8, 0, 0);
        v66 = (struct s_140acb6d0_0 *)a1->f0x260_64;
        *(uint32_u *)local_d8 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_d8)), 0.0f);
        local_c8 = *(uint64_u *)local_d8;
        sub_145299a50(v66, 0xe83633c00000000, &local_c8, 0, 0);
        sub_140acb6b0(*(uint32_u *)(a1->f0x10_64 + 156));
    }
    v67 = v2->f0x28_32;
    if (((uint8_t)v67 & 0x10) == 0) {
        v68 = v67;
    } else {
        sub_140271460(((struct class_1465435f0 *)(v2)), 1);
        v68 = v2->f0x28_32;
    }
    if ((v68 & 6) == 0) {
        *(uint16_u *)&local_108[12] = 0;
        *(uint32_u *)local_108 = 0x40f00000;
        *(uint64_u *)&local_108[4] = 1000;
        *(uint8_t *)&local_108[8] = 1;
        sub_1410483d0(((struct s_1410483d0_0 *)(&g_14a4a2a00)), a2, ((struct s_1410483d0_2 *)(local_108)));
    }
    sub_140acb6b0(*(uint32_u *)(a1->f0x10_64 + 156));
    v69 = a1->f0x2b4_32;
    if (v69 != 0) {
        if ((uint8_t)sub_144db7770(v69) != 0) {
            sub_1456ec4e0(((struct class_1463fa7c0 *)(a1)));
        }
    }
    return;
}

void sub_141d4e170(struct class_1466c3070 *a1, struct s_141d4e170_1 *a2)
{
    uint128_t xmm10;
    uint64_t v1, v8, v13, v15, v16, v17, v19, v20, v34, v36, v37, v39, v41, v42, v45, v47, v48, v54, v70,
        v71;
    uint128_t v2, v3, v4, v5, v6, v14, v18, v22, v23, v24, v25, v26, v27, v30, v33, v40, v44, v50, v61,
        v62, v63, v64, v66, v67, v68;
    uint8_t v7, v10, v12, v28, v29, v46;
    float v9, v21, v31, v32, v35, v38, v43, v49, v51, v52, v55, v65, v69;
    bool v11;
    uint32_t v53, v57, v58;
    struct s_141d4e170_32 *v56;
    void *v59, *v60, *v72;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = sub_1451bb750(a2->f0x9c_32);
    a1->f0x2e2_8 = v1;
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    *(uint128_t *)(((char *)((void *)a1)) + 656) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    a1->f0x2eb_8 = 0;
    v7 = a2->f0xfa_8;
    a1->f0x2ee_8 = 3;
    v8 = *(uint64_u *)&g_146df5b88;
    v9 = a1->f0x2ac_f32;
    v10 = v7 - 7;
    v11 = v10 < 2;
    v12 = (uint8_t)v1 | v11;
    v13 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    v14 = v_shl32x4(v_shuffle8x16((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31);
    v15 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
    v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
    v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
    a1->f0x2bc_64 = v_fmul32x4(v_fmuladd32x4(v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(u128(0x3800010038000100, 0x3800010038000100), v_sitof32x4(v_zext16to32x4((uint64_t)insert128((uint128_t)(uint32_t)v13, (uint16_t)v15, 16, 16) & 0x7fff7fff7fff7fff)))), v_select32x4(v14, 0x3e4ccccc3e199998, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_select32x4(v14, 0x3e19999a3f0ccccd, u128(0x3e8000003e800000, 0x3e8000003e800000))), v_shuffle32x4((uint128_t)as_u32(v9), insert128(0x3f800000, as_u32(1.0f - v9), 0, 32), 0, 4, 2, 3));
    if (v12 != 0) {
        v18 = 0x451c4000;
    } else {
        v18 = 0x450ca000;
    }
    v19 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
    v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
    *(uint64_u *)&g_146df5b88 = v20;
    v21 = (float)(int32_t)((uint32_t)v20 & 0x7fff) * 3.051851e-5f;
    v22 = insert128((uint128_t)(uint32_t)((v1 & 0xffffffffffffff00) | v12), (uint8_t)(v21 > 1.0f), 32, 8);
    v23 = v_select32x4(v_shl32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 1), 31), u128(0x3f800000447a0000, 0x447a0000443b8000), v_shuffle32x4(u128(0x443b8000, 0x43fa000043fa0000), insert128(xmm10, as_u32(v21), 0, 32), 0, 1, 2, 4));
    v24 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, (float)(int32_t)((uint32_t)v16 & 0x7fff) * 3.051851e-5f) * as_f32((uint32_t)v23)), 0, 32);
    v25 = v_shuffle32x4(v_fmuladd32x4(v23, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v24, u128(0x443b800000000000, 0x0), 0, 1, 6, 7), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, (float)(int32_t)((uint32_t)v17 & 0x7fff) * 3.051851e-5f)), 0, 32), 0, 4, 2, 3), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, (float)(int32_t)((uint32_t)v19 & 0x7fff) * 3.051851e-5f)), 0, 32), 0, 1, 4, 3), v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v9), u128(0x437a000000000000, 0x447a000000000000), 0, 5, 6, 7), v18, 0, 1, 4, 3)), v_fmul32x4(v_fadd32x4(v24, v23), (uint128_t)as_u32(v9)), 4, 1, 2, 3);
    v26 = v_ftosi_rtz32x4(v25);
    *(uint128_u *)(((char *)((void *)a1)) + 712) = v26 | (v_ftosi_rtz32x4(v_fsub32x4(v25, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v26, 31));
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_e8);
    v27 = local_e8;
    v28 = a1->f0x2e2_8;
    v29 = v28;
    v30 = v_fmul32x4(v27, v27);
    v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
    v32 = as_f32(rsqrtss(as_u32(v31)));
    v33 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v31), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v32 * v32 * v31, -0.5f, 0.5f), v32, v32) * v31), 0, 32);
    if (((v11 | v28 | a1->f0x2e3_8) & 1) == 0) {
        v34 = *(uint64_u *)&g_146df5b88;
        v35 = f32_fma(as_f32((uint32_t)v33), 0.1f, -2.0f);
        v36 = (uint64_t)(uint32_t)v34 * 0x5cdcfaa7 + (v34 >> 32);
        *(uint64_u *)&g_146df5b88 = v36;
        if (as_f32((uint32_t)(~insert128(0x3dcccccd, (uint32_t)-(int32_t)(v35 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v35) * 0.85f), 0, 32))) > a1->f0x2ac_f32 * 3.051851e-5f * (float)(int32_t)((uint32_t)v36 & 0x7fff)) {
            a1->f0x2e8_8 = (uint8_t)sub_1449a3080(a1, a2, v33);
            v29 = a1->f0x2e2_8;
        }
    }
    if (((v11 | v29) & 1) == 0) {
        v37 = *(uint64_u *)&g_146df5b88;
        v38 = f32_fma(as_f32((uint32_t)v33), 0.033333335f, -1.0f);
        v39 = (uint64_t)(uint32_t)v37 * 0x5cdcfaa7 + (v37 >> 32);
        *(uint64_u *)&g_146df5b88 = v39;
        a1->f0x2ed_8 = (as_f32((uint32_t)v_select32x4(insert128(0x3d088889, (uint32_t)-(int32_t)(v38 < 0.0f), 0, 32), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), insert128(0x3f4ccccd, as_u32(f32_fma(f32_min_x86(1.0f, v38), 0.8f, 0.2f)), 0, 32))) > (float)(int32_t)((uint32_t)v39 & 0x7fff) * 3.051851e-5f) & (uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(a2->f0x20_64)), a2->f0x9c_32);
    }
    if (a1->f0x2e8_8 == 0) {
        if ((v29 & 1) != 0) {
            v40 = 0;
        } else {
            v41 = *(uint64_u *)&g_146df5b88;
            v42 = (uint64_t)(uint32_t)v41 * 0x5cdcfaa7 + (v41 >> 32);
            *(uint64_u *)&g_146df5b88 = v42;
            v40 = insert128(0x3f800000, as_u32((float)(int32_t)((uint32_t)v42 & 0x7fff) * 1.8311106e-5f), 0, 32);
        }
        v43 = as_f32((uint32_t)v40) + f32_fma(-0.5f, a1->f0x2ac_f32, 0.5f);
        v44 = ~insert128(v40, (uint32_t)-(int32_t)(v43 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v43)), 0, 32);
        a1->f0x2a8_32 = v44;
        sub_145b173a0(a2, v44);
        a1->f0x2b0_32 = 0;
        if (a1->f0x2e2_8 == 0 && a1->f0x2ed_8 == 0) {
            v45 = sub_1449a2b90(a1, a2);
            if (v10 <= 1 && (uint8_t)v45 != 0) {
                a1->f0x2ee_8 = 0;
                a1->f0x2c4_32 = (uint128_t)a1->f0x2a0_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
        }
        v46 = a1->f0x2e1_8;
        if (v46 != 1) {
            if (v46 != 2) {
                v47 = *(uint64_u *)&g_146df5b88;
                v48 = (uint64_t)(uint32_t)v47 * 0x5cdcfaa7 + (v47 >> 32);
                *(uint64_u *)&g_146df5b88 = v48;
                v49 = f32_fma(as_f32((uint32_t)v33), 0.06666667f, -0.6666667f);
                if (!(as_f32((uint32_t)v_select32x4(insert128(0x3d888889, (uint32_t)-(int32_t)(v49 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v49), -0.8f, 1.0f)), 0, 32))) > (float)(int32_t)((uint32_t)v48 & 0x7fff) * 3.051851e-5f)) goto L_b9;
                v50 = insert128(0x3d888889, as_u32(v49), 0, 32);
            } else {
                v50 = insert128(0x3d888889, as_u32(f32_fma(as_f32((uint32_t)v33), 0.06666667f, -0.6666667f)), 0, 32);
            }
            v51 = a1->f0x2ac_f32;
            v52 = v51 + v51;
            a1->f0x2b4_32 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v52 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v52)), 0, 32))) * as_f32((uint32_t)v_select32x4(insert128(v50, (uint32_t)-(int32_t)(as_f32((uint32_t)v50) < 0.0f), 0, 32), u128(0x443b8000443b8000, 0x443b8000443b8000), insert128(0x452be000, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)v50)), 2750.0f, 750.0f)), 0, 32)))) + *(uint32_u *)&g_14abbef40;
        }
    }
L_b9:
    if (!v11 && a1->f0x2e2_8 == 0) {
        v53 = a1->f0x280_32;
        v54 = (uint64_t)v53 & 0x1ffff;
        if (v54 == 0x1ffff) {
            v55 = 1.0f;
        } else {
            v56 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v53 >> 17) & 0x1f) << 3))));
            if (v56 == NULL) {
                v55 = 1.0f;
            } else {
                v57 = *(uint32_u *)(v56->f0x28_64 + (v54 << 2));
                if (((v57 >> 17) & 0x3ff) != v53 >> 22) {
                    v55 = 1.0f;
                } else {
                    v58 = v56->f0x30_32;
                    if ((v57 & v58) != v58) {
                        v55 = 1.0f;
                    } else {
                        v59 = (void *)v56->f0x0_64;
                        if (v59 == NULL) {
                            v55 = 1.0f;
                        } else {
                            v60 = ((char *)(v59)) + (uint32_t)v54 * v56->f0x8_32;
                            if (*(uint8_t *)(((char *)(v60)) + 48) != 2) {
                                v55 = 1.0f;
                            } else {
                                local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                                sub_144dc3790(&local_c8, &local_e8);
                                local_d8 = *(uint128_t *)(((char *)(v60)) + 112);
                                sub_144dc3790(&local_d8, &local_b8);
                                v61 = v_fsub32x4(local_e8, local_b8);
                                v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                                v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                                v65 = as_f32(rsqrtss((uint32_t)v64));
                                v66 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v64)), 0, 32) & insert128(v64, as_u32(f32_fma(f32_fma(v65 * v65 * as_f32((uint32_t)v64), -0.5f, 0.5f), v65, v65) * as_f32((uint32_t)v64)), 0, 32);
                                ((__regs_t (*)(FD_ANYARGS))sub_142e49210)(a2->f0x9c_32,   &v67);
                                ((__regs_t (*)(FD_ANYARGS))sub_142e49210)(*(uint32_u *)(((char *)(v60)) + 156),   &v68);
                                v69 = as_f32((uint32_t)v66) / f32_max_x86(0.1f, as_f32((uint32_t)v68) + as_f32((uint32_t)v67));
                                v55 = as_f32((uint32_t)v_select32x4(insert128(v66, (uint32_t)-(int32_t)(v69 < 0.5f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x40a00000, as_u32(f32_min_x86(5.0f, v69)), 0, 32)));
                            }
                        }
                    }
                }
            }
        }
        v70 = *(uint64_u *)&g_146df5b88;
        v71 = (uint64_t)(uint32_t)v70 * 0x5cdcfaa7 + (v70 >> 32);
        *(uint64_u *)&g_146df5b88 = v71;
        a1->f0x2dc_32 = (uint32_t)f32_to_i64_trunc(v55 * (float)(int32_t)(f32_to_i32_trunc((float)(int32_t)((uint32_t)v71 & 0x7fff) * 0.015258789f) + 500)) + *(uint32_u *)&g_14abbef40;
        a1->f0x2ec_8 = 1;
    }
    v72 = (void *)sub_144eb3550(a2->f0x9c_32);
    if (v72 != NULL) {
        sub_14505a930(v72, 11, 1);
    }
    return;
}
