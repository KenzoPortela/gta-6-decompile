#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144160510.h"
#include "unsorted/140008c80.h"
#include "unsorted/14000a040.h"
#include "unsorted/140014650.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140072420.h"
#include "unsorted/140073530.h"
#include "unsorted/1400fbd40.h"
#include "unsorted/1401ef860.h"
#include "unsorted/14021d1d0.h"
#include "unsorted/1404b0340.h"
#include "unsorted/1406578a0.h"
#include "unsorted/140a88d10.h"
#include "unsorted/140a88d60.h"
#include "unsorted/140fce780.h"
#include "unsorted/1416c61d0.h"
#include "unsorted/1420cad50.h"
#include "unsorted/142be4840.h"
#include "unsorted/1441603a0.h"
#include "unsorted/144160470.h"
#include "unsorted/14436abe0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da3550.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dd5cf0.h"
#include "unsorted/144deb740.h"
#include "unsorted/144e3b430.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f83890.h"
#include "unsorted/14549f490.h"

void class_1465adc00::vf1(struct s_140fce7b0_0 *a2, uint128_t a3, void *a4)
{
    struct s_144160510_32 *v1;
    struct s_144160510_33 *v2;
    int32_t v3, v4, v7, v38, v39;
    uint128_t v5, v18, v21, v22, v23, v26, v27, v28, v40, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68;
    uint32_t v6, v31, v32, v35, v36, v70;
    uint64_t v8, v11, v12, v13, v24, v25, v33, v37, v41;
    void *v9, *v14, *v16, *v34, *v42;
    struct s_144160510_34 *v10;
    float v15, v17, v19, v20, v29, v30;
    v256_t v69;
    uint8_t local_161[9];
    uint8_t local_158[44];
    uint8_t local_128[16];
    uint8_t local_118[64];

    sub_140073530(((struct class_14670d520 *)(local_128)), this->f0x8_32, this->f0xc_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_128[8]) == 0) {
        if (this->f0x18_64 == 0) {
            return;
        }
        sub_144160c20(this);
        v1 = (struct s_144160510_32 *)this->f0x9e0_64;
        if (v1 == NULL) {
            return;
        }
    } else {
        v1 = (struct s_144160510_32 *)sub_140a88d60(((struct s_140014c20_0 *)(local_128)));
        if (v1 == NULL) {
            return;
        }
    }
    v1->f0x10_32 = v1->f0x10_32 + 1;
    *(ptr_u *)&local_161[1] = ((char *)((void *)this)) + 2512;
    sub_144f83890(((struct s_140058f30_0 *)(((char *)((void *)this)) + 2512)));
    *(uint64_u *)local_158 = a2->f0x40_64;
    *(uint64_u *)&local_158[8] = 0xffffffff;
    *(uint64_u *)&local_158[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_158[24] = 0;
    *(uint32_u *)&local_158[32] = a3;
    *(uint32_u *)&local_158[36] = a3;
    *(uint32_u *)&local_158[40] = 0x687ad00d;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_158)));
    v2 = ((struct s_140014650_34 *)(*(ptr_u *)local_158));
    v3 = *(uint32_u *)&local_158[8];
    v4 = v2->f0x1c_32 & 0x7fffffff;
    if (((v3 >= v4) | (v3 < *(int32_u *)&local_158[16])) == 0) {
        v5 = insert128(a3, as_u32(as_f32((uint32_t)a3) + 1.0f), 0, 32);
        v6 = v3;
        v7 = v4;
        for (;;) {
            v8 = v2->f0x20_64;
            if (v8 == 1 || v8 == 0xffffffffffffffe0 - (uint64_t)v2) break;
            v9 = ((char *)((void *)v2)) + 32 + v8 + (uint64_t)(uint32_t)((int32_t)(v6 + *(uint32_u *)&local_158[12]) % v7) * 80;
            sub_140008c80(((struct s_1400525e0_35 *)(v9)), ((struct s_140008c80_1 *)(local_118)));
            v10 = ((struct s_140072420_39 *)(*(ptr_u *)&local_118[8]));
            if (v10 != NULL) {
                v11 = v10->f0x8_64;
                v12 = (uint64_t)v10->f0x4_32 & 0x7fffffff;
                if (v12 != 0) {
                    v13 = 0;
                    while (*(uint32_u *)((v11 == 1 ? 0 : v11 + (uint64_t)v10 + 8) + v13) != 0x25584db6) {
                        v13 = v13 + 4;
                        if (v12 << 2 == v13) goto L_b45;
                    }
                    v14 = ((char *)(v9)) + 76;
                    v15 = *(float_u *)v14;
                    v16 = ((char *)(v9)) + 72;
                    v17 = *(float_u *)v16;
                    if (!(v17 > v15)) {
                        v18 = a3;
                        v19 = v15;
                    } else {
                        v19 = 1.0f + v15;
                        if (!(v15 > as_f32((uint32_t)a3))) {
                            v18 = a3;
                        } else {
                            v18 = v5;
                        }
                    }
                    if (as_f32((uint32_t)v18) >= v17) {
                        if (v19 >= as_f32((uint32_t)v18)) {
                            v20 = v19 - v17;
                            if (v20 != 0.0f) {
                                v21 = insert128(v18, as_u32((as_f32((uint32_t)v18) - v17) / v20), 0, 32);
                                goto L_b27;
                            }
                        }
                    }
                    if (!(v15 >= v17)) {
                        v22 = a3;
                    } else {
                        v22 = v5;
                    }
                    v23 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)!(as_f32((uint32_t)a3) < v17), 0, 32), a3, v22);
                    v21 = insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) < 0.5f * (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v17 <= v15), (uint128_t)as_u32(v17), insert128(0x3f800000, as_u32(1.0f + v17), 0, 32))) + v15)), 0, 32) & 0x3f800000;
                L_b27:
                    v24 = sub_144debca0(((struct s_1400525e0_35 *)(v9)));
                    v25 = sub_144debcd0(((struct s_1400525e0_35 *)(v9)));
                    ((void (*)(FD_ANYARGS))sub_144debdd0)(v9,   &v26);
                    ((void (*)(FD_ANYARGS))sub_144debd00)(v9,   &v27);
                    ((void (*)(FD_ANYARGS))sub_144debda0)(v9,   &v28);
                    if (as_f32((uint32_t)v21) > 1.0f) {
                        v26 = 0;
                    } else if (0.0f > as_f32((uint32_t)v21)) {
                        v26 = 0;
                    } else {
                        v29 = *(float_u *)v16;
                        v30 = *(float_u *)v14;
                        if (v29 != v30) {
                            if (!f32_lessgreater(as_f32((uint32_t)v27), 0.0f) && !f32_unordered(as_f32((uint32_t)v27), 0.0f)) {
                                if (!f32_lessgreater(as_f32((uint32_t)v28), 0.0f) && !f32_unordered(as_f32((uint32_t)v28), 0.0f)) goto L_b35;
                            }
                            if (!(as_f32((uint32_t)v28) > as_f32((uint32_t)v21))) {
                                if (as_f32((uint32_t)v21) > 1.0f - as_f32((uint32_t)v27) && (uint8_t)v24 == 0) {
                                    v26 = insert128(v26, as_u32(as_f32((uint32_t)v26) * (1.0f - as_f32((uint32_t)v21)) / as_f32((uint32_t)v27)), 0, 32);
                                }
                            } else if ((uint8_t)v25 == 0) {
                                v26 = insert128(v26, as_u32(as_f32((uint32_t)v26) * as_f32((uint32_t)v21) / as_f32((uint32_t)v28)), 0, 32);
                            }
                        }
                    L_b35:;
                    }
                    v31 = a2->f0x38_32;
                    v32 = this->f0x9d4_32;
                    if (v32 != this->f0x9d0_32) {
                        v33 = v32;
                        v34 = (void *)this->f0x9d8_64;
                    } else {
                        v35 = (v32 < 2 ? 1 : v32 >> 1) + v32;
                        v34 = (void *)sub_144d9c140(8, ((uint64_t)v35 << 3) + ((uint64_t)v35 << 5));
                        v36 = this->f0x9d4_32;
                        if (v36 != 0) {
                            memcpy(v34, ((void *)(this->f0x9d8_64)), ((uint64_t)v36 << 3) + ((uint64_t)v36 << 5));
                        }
                        v37 = this->f0x9d8_64;
                        if (v37 != 0) {
                            sub_144d9c130(v37);
                        }
                        this->f0x9d8_64 = (uint64_t)v34;
                        this->f0x9d0_32 = v35;
                        v33 = this->f0x9d4_32;
                    }
                    this->f0x9d4_32 = v33 + 1;
                    if (v34 != NULL) {
                        sub_144e3b980(((struct s_144e3b980_0 *)(((char *)(v34)) + (uint64_t)(uint32_t)v33 * 40)), v9, v26, v21, v31, ((uint64_t)(v1)));
                    }
                }
            }
        L_b45:
            sub_14549f490(((struct s_14549f490_0 *)(local_158)));
            v38 = *(uint32_u *)&local_158[8];
            if (v38 < *(int32_u *)&local_158[16]) break;
            v2 = ((struct s_140014650_34 *)(*(ptr_u *)local_158));
            v39 = v2->f0x1c_32 & 0x7fffffff;
            if (v38 >= v39) break;
            v6 = v38;
            v7 = v39;
        }
    }
    if (this->f0x9d4_32 != 0) {
        v40 = *(uint32_u *)&g_14abbef4c;
        v41 = *(uint64_u *)&local_161[1];
        v42 = ((char *)((void *)this)) + 32;
        *(uint8_t *)local_161 = 0;
        sub_1400fbd40(((struct s_1400fbd40_0 *)(v42)), v41, local_161, v40, 0);
        sub_142be4840(((struct s_1400fbd40_0 *)(v42)), local_118, a4, 3);
        v43 = *(uint128_t *)&local_118[16];
        v44 = *(uint128_t *)&local_118[32];
        v45 = *(uint128_t *)local_118;
        v46 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
        v47 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v52 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = rsqrtps(v54);
        v56 = rsqrtps(v51);
        v57 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v45);
        v58 = rsqrtps(v50);
        v59 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v43);
        v60 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v44);
        v61 = v_shuffle32x4(v_fmul32x4(v59, v60), 0, 0, 1, 2, 7);
        v62 = v_shuffle32x4(v_fmul32x4(v57, v60), 0, 0, 1, 2, 7);
        v63 = v_shuffle32x4(v_fmul32x4(v59, v57), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v65 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v66 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        if (~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v54, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v51, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v50, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v45 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                        v67 = *(uint128_t *)&local_118[48];
                        v68 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v67, v67, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle64x2(v68, v68, 1, 3), 0x4200000042000000, v67) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                            v69 = *(v256_u *)local_118;
                            *(v256_u *)(((char *)(a4)) + 32) = *(v256_u *)&local_118[32];
                            *(v256_u *)a4 = v69;
                        }
                    }
                }
            }
        }
    }
    v70 = v1->f0x10_32;
    v1->f0x10_32 = v70 - 1;
    if (v70 != 1) {
        return;
    }
    VCALL(v1, 0)(v1, 1);
    return;
}

void sub_144160c20(struct class_1465adc00 *a1)
{
    uint64_t v1, v6, v9, v13, v17;
    struct s_144160c20_33 *v2, *v3, *v10, *v14, *v18;
    uint32_t v4;
    void *v5, *v8, *v12, *v16, *v20, *v22;
    struct s_1420cad50_1 *v7;
    struct s_1420cad50_1 *v11;
    struct s_1420cad50_1 *v15;
    struct s_1420cad50_1 *v19;
    struct s_1420cad50_1 *v21;
    uint8_t local_48[24];

    v1 = sub_144eb3780(*(uint32_u *)(a1->f0x18_64 + 156));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_144160c20_33 *)a1->f0x9e0_64;
    if (v2 == NULL) {
        v2 = (struct s_144160c20_33 *)sub_14436abe0(((struct class_1463d19b0 *)(*(uint64_u *)(*(uint64_u *)&g_14ab7ef10 + 16))));
        v3 = (struct s_144160c20_33 *)a1->f0x9e0_64;
        if (v3 == v2) {
            v2 = v3;
        } else {
            if (v2 != NULL) {
                v2->f0x10_32 = v2->f0x10_32 + 1;
                v3 = (struct s_144160c20_33 *)a1->f0x9e0_64;
            }
            if (v3 != NULL) {
                v4 = v3->f0x10_32;
                v3->f0x10_32 = v4 - 1;
                if (v4 == 1) {
                    VCALL(v3, 0)(v3, 1);
                }
            }
            a1->f0x9e0_64 = (uint64_t)v2;
        }
    }
    v5 = (void *)(v1 + 64);
    v6 = ((uint64_t)(sub_144db6390(v5, 0)));
    if (v6 == 0) {
        sub_140a88d10(((struct s_1401ea720_1 *)(v2)), 0x7cf5b63f, 1);
    } else if (sub_1401ef860(((struct s_1401ea720_1 *)(v2)), ((void *)(&g_1465b2300))) == 0) {
        sub_1416c6d80(((struct s_1416c6d80_0 *)(local_48)), ((void *)(v6)), 0, 0);
        v7 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_48)));
        if (v7 != NULL) {
            sub_14065f580(((struct s_1401ea720_1 *)(a1->f0x9e0_64)), ((void *)(&g_1465b2310)), v7, 0);
            sub_14065f580(((struct s_1401ea720_1 *)(a1->f0x9e0_64)), ((void *)(&g_1465b2300)), v7, 0);
        }
        v8 = *(ptr_u *)&local_48[16];
        if (v8 != NULL) {
            VCALL(v8, 0)(v8, 1);
        }
    }
    v9 = ((uint64_t)(sub_144db6390(v5, 1)));
    v10 = (struct s_144160c20_33 *)a1->f0x9e0_64;
    if (v9 == 0) {
        sub_140a88d10(((struct s_1401ea720_1 *)(v10)), 0x2720846b, 1);
    } else if (sub_1401ef860(((struct s_1401ea720_1 *)(v10)), ((void *)(&g_1465b2304))) == 0) {
        sub_1416c6d80(((struct s_1416c6d80_0 *)(local_48)), ((void *)(v9)), 0, 0);
        v11 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_48)));
        if (v11 != NULL) {
            sub_14065f580(((struct s_1401ea720_1 *)(a1->f0x9e0_64)), ((void *)(&g_1465b2314)), v11, 0);
            sub_14065f580(((struct s_1401ea720_1 *)(a1->f0x9e0_64)), ((void *)(&g_1465b2304)), v11, 0);
        }
        v12 = *(ptr_u *)&local_48[16];
        if (v12 != NULL) {
            VCALL(v12, 0)(v12, 1);
        }
    }
    v13 = ((uint64_t)(sub_144db6390(v5, 2)));
    v14 = (struct s_144160c20_33 *)a1->f0x9e0_64;
    if (v13 == 0) {
        sub_140a88d10(((struct s_1401ea720_1 *)(v14)), 0x3199c4b2, 1);
    } else if (sub_1401ef860(((struct s_1401ea720_1 *)(v14)), ((void *)(&g_1465b2308))) == 0) {
        sub_1416c6d80(((struct s_1416c6d80_0 *)(local_48)), ((void *)(v13)), 0, 0);
        v15 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_48)));
        if (v15 != NULL) {
            sub_14065f580(((struct s_1401ea720_1 *)(a1->f0x9e0_64)), ((void *)(&g_1465b2318)), v15, 0);
            sub_14065f580(((struct s_1401ea720_1 *)(a1->f0x9e0_64)), ((void *)(&g_1465b2308)), v15, 0);
        }
        v16 = *(ptr_u *)&local_48[16];
        if (v16 != NULL) {
            VCALL(v16, 0)(v16, 1);
        }
    }
    v17 = ((uint64_t)(sub_144db6390(v5, 3)));
    v18 = (struct s_144160c20_33 *)a1->f0x9e0_64;
    if (v17 == 0) {
        sub_140a88d10(((struct s_1401ea720_1 *)(v18)), 0x4b4d82d2, 1);
    } else if (sub_1401ef860(((struct s_1401ea720_1 *)(v18)), ((void *)(&g_1465b230c))) == 0) {
        sub_1416c6d80(((struct s_1416c6d80_0 *)(local_48)), ((void *)(v17)), 0, 0);
        v19 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_48)));
        if (v19 != NULL) {
            sub_14065f580(((struct s_1401ea720_1 *)(a1->f0x9e0_64)), ((void *)(&g_1465b231c)), v19, 0);
            sub_14065f580(((struct s_1401ea720_1 *)(a1->f0x9e0_64)), ((void *)(&g_1465b230c)), v19, 0);
        }
        v20 = *(ptr_u *)&local_48[16];
        if (v20 != NULL) {
            VCALL(v20, 0)(v20, 1);
        }
    }
    if (sub_1401ef860(((struct s_1401ea720_1 *)(a1->f0x9e0_64)), ((void *)(&g_1465b2320))) == 0) {
        sub_14021d8c0(((struct s_14021d8c0_0 *)(local_48)), ((void *)(a1->f0x18_64)), 0, 0);
        v21 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_48)));
        sub_14065f580(((struct s_1401ea720_1 *)(a1->f0x9e0_64)), ((void *)(&g_1465b2320)), v21, 0);
        v22 = *(ptr_u *)&local_48[16];
        if (v22 != NULL) {
            VCALL(v22, 0)(v22, 1);
        }
    } else {
        sub_140a88d10(((struct s_1401ea720_1 *)(a1->f0x9e0_64)), 0x24783607, 1);
    }
    return;
}
