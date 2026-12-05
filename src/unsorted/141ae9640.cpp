#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ae9640.h"
#include "unsorted/140001000.h"
#include "unsorted/1400044d0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014650.h"
#include "unsorted/140014c20.h"
#include "unsorted/140018d40.h"
#include "unsorted/140066af0.h"
#include "unsorted/14008e810.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402d95b0.h"
#include "unsorted/1402d9f70.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1403a7840.h"
#include "unsorted/1408064a0.h"
#include "unsorted/140810f10.h"
#include "unsorted/140a0d650.h"
#include "unsorted/140c03ec0.h"
#include "unsorted/141148da0.h"
#include "unsorted/141254e70.h"
#include "unsorted/141589d40.h"
#include "unsorted/141bb68d0.h"
#include "unsorted/141bf71f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145430e70.h"
#include "unsorted/1456d6e00.h"

void class_1465d3c30::vf4(struct s_1402116c0_1 *a2, struct s_1402138e0_2 *a3)
{
    this->vt->vf18(this, a2);
    this->vt->vf17(this, a2, a3);
    sub_1402116c0(((struct class_14647d050 *)(this)), a2, a3);
    sub_141ae9bb0(this, a2, a3); return;
}

void class_1465d3c30__vf18(uint64_t a1, struct s_141ae9690_1 *a2)
{
    struct s_141ae9690_32 *v1;
    struct s_141ae9690_33 *v2;
    uint32_t v3;
    void *v4, *v6;
    uint64_t v5;
    struct s_141ae9690_34 *v7;

    v1 = (struct s_141ae9690_32 *)a2->f0x40_64;
    if (v1 != NULL) {
        v2 = (struct s_141ae9690_33 *)v1->f0x20_64;
        for (;;) {
            v3 = v2->f0xc_32;
            if (v3 != 0) {
                v4 = (void *)v2->f0x10_64;
                v5 = 0;
                do {
                    v6 = *(ptr_u *)(((char *)(v4)) + v5);
                    if (v6 != NULL) {
                        if ((uint8_t)VCALL(v6, 0)(v6, 0x1da56761)   != 0) {
                            return;
                        }
                    }
                    v5 = v5 + 8;
                } while ((uint64_t)v3 << 3 != v5);
            }
            v2 = (struct s_141ae9690_33 *)v2->f0x28_64;
            if (v2 == NULL) {
                return;
            }
        }
    }
    v7 = (struct s_141ae9690_34 *)a2->f0x38_64;
    if (v7 != NULL) {
        sub_141bf71f0(((struct s_140212fd0_33 *)(v7->f0x20_64))); return;
    }
    return;
}

uint64_t class_1465d3c30__vf17(uint64_t a1, struct s_141ae9710_1 *a2, struct s_141ae9710_2 *a3)
{
    struct s_141ae9710_32 *v1;
    struct s_141ae9710_33 *v2;
    float v3, v9, v10, v11, v12, v14, v23;
    struct s_141ae9710_34 *v4;
    uint32_t v5, v7, v15, v18, v19, v22;
    struct s_140c05810_0 *v6;
    uint64_t v8, v16, v20, v24, v26;
    uint128_t v13;
    void *v17, *v21, *v25, *v27;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint8_t local_78[16];

    v1 = (struct s_141ae9710_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    v2 = (struct s_141ae9710_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x61c_f32;
    if ((int32_t)a3->f0xc8_32 < 1) {
        v4 = (struct s_141ae9710_34 *)v2;
    } else if (a3->f0x124_32 == 0) {
        v4 = (struct s_141ae9710_34 *)v2;
    } else {
        v5 = a3->f0x98_32;
        if (v5 == 0) {
            v4 = (struct s_141ae9710_34 *)v2;
        } else {
            *(uint64_u *)local_88 = 0;
            v4 = (struct s_141ae9710_34 *)sub_141255580(local_88, v5);
            v6 = ((struct s_140c05810_0 *)(*(ptr_u *)local_88));
            if (v6 != NULL) {
                v4 = (struct s_141ae9710_34 *)a3->f0x128_64;
                v7 = v4->f0x8_32;
                if (v7 != 0) {
                    v4 = (struct s_141ae9710_34 *)sub_140c05810(v6, v7, 1);
                    if (v4 != NULL) {
                        v8 = VCALL(v4, 41)(v4);
                        if ((uint32_t)v8 == 0) {
                            v4 = (struct s_141ae9710_34 *)v8;
                        } else {
                            *(uint32_u *)local_78 = 0;
                            local_8c = 0;
                            v4 = (struct s_141ae9710_34 *)VCALL(v4, 34)(v4, 0, local_78, &local_8c);
                            v9 = as_f32(local_8c);
                            v10 = *(float_u *)local_78;
                            v2->f0x74c_f32 = v10;
                            v2->f0x750_f32 = v9;
                            if (v10 != v9) {
                                if (v10 > v3) {
                                    v3 = v3 + 6.2831855f;
                                } else if (v3 > v9) {
                                    v3 = v3 + -6.2831855f;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if ((int32_t)v2->f0x54c_32 > -1) {
        return (uint64_t)v4;
    }
    *(uint128_t *)local_88 = 0;
    if ((uint8_t)sub_1402dbc10(v1->f0x9c_32, local_88) != 0) {
        v11 = f32_fma(*(float_u *)&local_88[8], -0.017453292f, v3);
        v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v13 = fmodf(v12 + v11, 6.2831855f);
        v14 = as_f32((uint32_t)v13) - v12;
        v3 = as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32)));
    }
    v15 = a3->f0x174_32;
    if (v15 != a3->f0x170_32) {
        v16 = v15;
        v17 = (void *)a3->f0x178_64;
    } else {
        v18 = (v15 > 1 ? v15 >> 1 : 1) + v15;
        v17 = (void *)sub_144d9c140(4, ((uint64_t)v18 << 2) + ((uint64_t)v18 << 3));
        v19 = a3->f0x174_32;
        if (v19 != 0) {
            memcpy(v17, ((void *)(a3->f0x178_64)), ((uint64_t)v19 << 2) + ((uint64_t)v19 << 3));
        }
        v20 = a3->f0x178_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        a3->f0x178_64 = (uint64_t)v17;
        a3->f0x170_32 = v18;
        v16 = a3->f0x174_32;
    }
    a3->f0x174_32 = v16 + 1;
    v21 = ((char *)(v17)) + (uint64_t)(uint32_t)v16 * 12;
    *(uint32_u *)v21 = 0x6f50198b;
    *(float_u *)(((char *)(v21)) + 4) = v3;
    *(uint8_t *)(((char *)(v21)) + 8) = 1;
    v2->f0x620_f32 = v3;
    local_8c = 0;
    *(uint128_t *)local_78 = 0;
    v2 = (struct s_141ae9710_33 *)sub_141ae9a80(v1, &local_8c, ((struct s_1400044d0_32 *)(local_78)));
    if ((uint8_t)(uint64_t)v2 != 0) {
        v22 = a3->f0x174_32;
        v23 = as_f32(local_8c) * 0.28653294f;
        if (v22 != a3->f0x170_32) {
            v24 = v22;
        } else {
            sub_1402dcf90(((struct s_140003fc0_0 *)(((char *)((void *)a3)) + 368)), (v22 > 1 ? v22 >> 1 : 1) + v22);
            v24 = a3->f0x174_32;
        }
        v25 = (void *)a3->f0x178_64;
        v26 = (uint32_t)v24;
        a3->f0x174_32 = v24 + 1;
        v27 = ((char *)(v25)) + v26 * 12;
        *(uint32_u *)v27 = 0x52fdf336;
        *(uint32_u *)(((char *)(v27)) + 4) = (uint32_t)~(int32_t)-(int32_t)(v23 < 0.0f) & as_u32(f32_min_x86(1.0f, v23) * 3.49f);
        *(uint8_t *)(((char *)(v27)) + 8) = 1;
        v2 = (struct s_141ae9710_33 *)(v26 * 3);
    }
    return (uint64_t)v2;
}

int8_t sub_141ae9a80(struct s_141ae9a80_0 *a1, void *a2, struct s_141ae9a80_2 *a3)
{
    uint32_t v1;
    struct s_141ae9a80_32 *v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8;
    uint64_t v9;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_145430e70(v1, 117) == 0) {
        return 0;
    }
    v2 = (struct s_141ae9a80_32 *)sub_1403a7840(v1, 1);
    if (v2 != NULL && v2->f0x30_8 == 2) {
        v3 = ((char *)((void *)a1)) + 112;
        local_58 = *(uint128_t *)v3;
        sub_144dc3790(&local_58, local_78);
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        local_48 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v_fmul32x4(v4, u128(0x3fc000003fc00000, 0x3fc000003fc00000)), *(uint128_u *)local_78);
        v9 = sub_14158c8d0(v2, ((struct class_1462f7170 *)(a1)), &local_48, 15.0f, ((uint64_t)(a3)), 1, 0);
        if ((uint8_t)v9 != 0) {
            local_68 = *(uint128_t *)v3;
            sub_144dc3790(&local_68, local_78);
            *(float_u *)a2 = *(float_u *)&local_78[8] - a3->f0x8_f32;
            return 1;
        }
    }
    return 0;
}

void sub_141ae9bb0(struct class_1465d3c30 *a1, struct s_141ae9bb0_1 *a2, struct s_141ae9bb0_2 *a3)
{
    struct s_141ae9bb0_32 *v1;
    struct s_141ae9bb0_35 *v2;
    struct s_141ae9bb0_36 *v3;
    uint32_t v4, v9, v24, v25, v27, v28, v30, v34, v37, v38, v43, v44, v45, v49, v51, v63, v65, v68, v69,
        v72, v73, v74, v75, v78, v79, v81, v82, v84, v88, v91, v92, v97, v98, v99, v103, v105, v110;
    void *v5, *v10, *v17, *v19, *v41, *v53, *v54, *v57, *v59, *v60, *v66, *v70, *v95;
    uint64_t v6, v11, v20, v21, v26, v29, v32, v39, v40, v42, v47, v52, v80, v83, v86, v93, v94, v96,
        v101, v106, v107;
    struct s_141ae9bb0_34 *v7;
    struct s_141ae9bb0_33 *v8;
    struct s_141ae9bb0_37 *v12;
    uint128_t v13, v58, v61, v62, v67, v71;
    float v14, v15, v36, v90;
    struct s_140c05810_0 *v16;
    struct s_141ae9bb0_40 *v18;
    struct s_141ae9bb0_48 *v22;
    struct s_141ae9bb0_49 *v23;
    struct s_141ae9bb0_50 *v31;
    bool v33, v48, v87, v102;
    struct s_141ae9bb0_51 *v35;
    struct s_141ae9bb0_52 *v46;
    struct s_141ae9bb0_53 *v50;
    int64_t v55, v56, v108, v109;
    struct s_141ae9bb0_38 *v64;
    struct s_141ae9bb0_42 *v76;
    struct s_141ae9bb0_43 *v77;
    struct s_141ae9bb0_44 *v85;
    struct s_141ae9bb0_45 *v89;
    struct s_141ae9bb0_46 *v100;
    struct s_141ae9bb0_47 *v104;
    struct s_141ae9bb0_54 *v111;
    uint8_t local_b8[80];

    v1 = (struct s_141ae9bb0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        v2 = (struct s_141ae9bb0_35 *)a2->f0x38_64;
        if (v2 == NULL) {
            return;
        }
        v3 = (struct s_141ae9bb0_36 *)v2->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 != 0) {
                v5 = (void *)v3->f0x10_64;
                v6 = 0;
                do {
                    v7 = ((struct s_141ae9bb0_34 *)(*(ptr_u *)(((char *)(v5)) + v6)));
                    if (v7 != NULL) {
                        if ((uint8_t)VCALL(v7, 0)(v7, 0x5c496c1e)   != 0) goto break_b18;
                    }
                    v6 = v6 + 8;
                } while ((uint64_t)v4 << 3 != v6);
            }
            v3 = (struct s_141ae9bb0_36 *)v3->f0x28_64;
            if (v3 == NULL) {
                return;
            }
        }
    } else {
        v8 = (struct s_141ae9bb0_33 *)v1->f0x20_64;
        for (;;) {
            v9 = v8->f0xc_32;
            if (v9 != 0) {
                v10 = (void *)v8->f0x10_64;
                v11 = 0;
                do {
                    v7 = ((struct s_141ae9bb0_34 *)(*(ptr_u *)(((char *)(v10)) + v11)));
                    if (v7 != NULL) {
                        if ((uint8_t)VCALL(v7, 0)(v7, 0x5c496c1e)   != 0) goto break_b18;
                    }
                    v11 = v11 + 8;
                } while ((uint64_t)v9 << 3 != v11);
            }
            v8 = (struct s_141ae9bb0_33 *)v8->f0x28_64;
            if (v8 == NULL) {
                return;
            }
        }
    }
break_b18:
    if (a1->f0x40_64 == 0) {
        return;
    }
    v12 = (struct s_141ae9bb0_37 *)v7->f0x28_64;
    ((void (*)(FD_ANYARGS))sub_141148da0)(v12,   &v13);
    if (a3->f0x94_32 == 0 || a3->f0xd4_32 == 0) {
        if (a3->f0xc8_32 == 0 || a3->f0x124_32 == 0) {
            v14 = as_f32((uint32_t)v13);
            v15 = 0.0f;
        } else {
            v16 = (struct s_140c05810_0 *)sub_140c05930(a3->f0x98_32);
            if (v16 == NULL) {
                return;
            }
            v17 = (void *)sub_140c05810(v16, *(uint32_u *)(a3->f0x128_64 + 8), 1);
            if (v17 == NULL) {
                return;
            }
            v18 = (struct s_141ae9bb0_40 *)sub_141bb7df0(v12->f0x780_64, v12->f0x7c8_32);
            if (v18 == NULL) {
                v14 = as_f32((uint32_t)v13);
                v15 = 0.0f;
            } else {
                v19 = (void *)v18->f0xf8_64;
                *(ptr_u *)&local_b8[56] = v18;
                if (v19 == NULL) {
                    v20 = 0;
                } else {
                    VCALL(v19, 5)(v19, v18->f0x1a0_64,   &v21);
                    v20 = (uint32_t)v21;
                }
                v22 = (struct s_141ae9bb0_48 *)VCALL(v17, 37)(v17, v20);
                if (v22 == NULL) {
                    return;
                }
                v23 = (struct s_141ae9bb0_49 *)v22->f0x40_64;
                *(ptr_u *)&local_b8[72] = v17;
                *(ptr_u *)local_b8 = v23;
                *(uint64_u *)&local_b8[32] = 0x3f80000000000000;
                *(uint64_u *)&local_b8[40] = 0x7ea9dfc47ea9dfc4;
                *(uint32_u *)&local_b8[48] = 0xffc528e4;
                v24 = v23->f0x1c_32;
                *(uint64_u *)&local_b8[24] = 0;
                *(uint64_u *)&local_b8[8] = 0xffffffff;
                *(uint64_u *)&local_b8[16] = 0xffffffffffffffff;
                v25 = v24 & 0x7fffffff;
                if (v25 == 0) {
                    return;
                }
                *(uint64_u *)&local_b8[64] = v25;
                v26 = 0;
                v27 = 0;
                v28 = 0;
                v29 = 0;
                for (;;) {
                    v30 = (int32_t)(v26 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v26 & 0x1f);
                    if ((v30 & v27) == 0) {
                        v31 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_b8));
                        v32 = v31->f0x20_64;
                        v33 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_b8)), ((struct s_1400525e0_35 *)((v32 != 1 ? v32 + (uint64_t)v31 + 32 : 0) + v29))) != 0;
                        if (v33) {
                            v34 = v30;
                        } else {
                            v34 = 0;
                        }
                        if (v33) break;
                        v27 = v27 | v30;
                        v28 = v28 | v34;
                    } else if ((v30 & v28) != 0) break;
                    v29 = v29 + 80;
                    if (((uint64_t)v25 << 4) + ((uint64_t)v25 << 6) == v29) {
                        v26 = *(uint64_u *)&local_b8[64];
                        break;
                    }
                    v26 = v26 + 1;
                }
                v35 = ((struct s_140014650_34 *)(*(ptr_u *)local_b8));
                v36 = *(float_u *)&local_b8[32];
                v37 = v35->f0x1c_32;
                *(uint32_u *)&local_b8[16] = v26;
                v38 = v37 & 0x7fffffff;
                if (!(v36 > 0.0f)) {
                    v39 = 0;
                } else {
                    if (v38 == 0) {
                        return;
                    }
                    v40 = v35->f0x20_64;
                    v41 = (void *)((v40 == 1 ? 0 : v40 + (uint64_t)v35 + 32) + 72);
                    v39 = 0;
                    for (;;) {
                        if (*(float_u *)v41 >= v36) break;
                        v39 = v39 + 1;
                        if (v38 == v39) {
                            v39 = 0;
                            break;
                        }
                        v41 = ((char *)(v41)) + 80;
                    }
                }
                *(uint32_u *)&local_b8[12] = v39;
                *(uint32_u *)&local_b8[8] = 0xffffffff;
                *(uint32_u *)&local_b8[28] = 0;
                *(uint64_u *)&local_b8[20] = 0xffffffff;
                if (v38 == 0) {
                    return;
                }
                v42 = 0;
                v43 = 0;
                v44 = 0;
                for (;;) {
                    v45 = (int32_t)(v42 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v42 & 0x1f);
                    if ((v45 & v43) == 0) {
                        v46 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_b8));
                        v47 = v46->f0x20_64;
                        v48 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_b8)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v39 + v42) % v38) * 80 + (v47 != 1 ? v47 + (uint64_t)v46 + 32 : 0)))) != 0;
                        if (v48) break;
                        v43 = v43 | v45;
                        v44 = v44 | (v48 ? v45 : 0);
                    } else if ((v45 & v44) != 0) break;
                    v49 = (uint32_t)v42 + 1;
                    if (v38 == v49) {
                        v42 = v38;
                        break;
                    }
                    v42 = v49;
                }
                v50 = ((struct s_140014650_34 *)(*(ptr_u *)local_b8));
                v51 = v50->f0x1c_32 & 0x7fffffff;
                if ((uint32_t)v42 >= v51) {
                    return;
                }
                v52 = v50->f0x20_64;
                v53 = *(ptr_u *)&local_b8[72];
                v54 = ((char *)((void *)v50)) + 32 + v52;
                if (((v54 == NULL) | (v52 == 1)) != 0) {
                    return;
                }
                v55 = (int32_t)((uint32_t)v42 + *(uint32_u *)&local_b8[12]);
                v56 = v55 / v51;
                if ((int32_t)v56 != v56) __trap("de");
                if ((uint32_t)VCALL(v53, 42)(v53, (uint32_t)(v55 % v51), v51, v54)   != 2) {
                    v57 = *(ptr_u *)&local_b8[56];
                    v14 = as_f32((uint32_t)v13);
                    ((uint64_t (*)(FD_ANYARGS))sub_140816f40)(v57,   &v58);
                    v15 = as_f32((uint32_t)v58);
                } else {
                    v59 = (void *)v12->f0x780_64;
                    v60 = *(ptr_u *)&local_b8[56];
                    if (v59 == NULL) {
                        v14 = as_f32((uint32_t)v13);
                        ((uint64_t (*)(FD_ANYARGS))sub_140816f40)(v60,   &v61);
                        v15 = as_f32((uint32_t)v61);
                    } else {
                        v14 = as_f32((uint32_t)VCALL(v59, 13)(v59));
                        ((uint64_t (*)(FD_ANYARGS))sub_140816f40)(v60,   &v62);
                        v15 = as_f32((uint32_t)v62);
                    }
                }
            }
        }
    } else {
        v63 = a3->f0x64_32;
        if (v63 == 0) {
            return;
        }
        v64 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v65 = v64->f0x20_32;
        if (v65 == 0) {
            return;
        }
        v66 = (void *)v64->f0x28_64;
        v67 = (uint8_t)v63 & 0x7f;
        v68 = v63 >> 7;
        for (;;) {
            v69 = v68 & (v65 - 1);
            v70 = ((char *)(v66)) + (uint64_t)v69 * 272;
            v71 = *(uint128_t *)v70;
            v72 = movemask8x16(v_eq8x16(v71, v_shuffle8x16(v67, v67, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v72 != 0) {
                v73 = (uint16_t)v72;
                do {
                    v74 = ctz32(v73);
                    if (*(uint32_u *)(((char *)(v70)) + 16 + (v74 << 4)) != v63) goto continue_141ae9d33;
                    v75 = (v69 << 4) | v74;
                    if (v75 == -1) {
                        return;
                    }
                    *(uint32_u *)local_b8 = *(uint32_u *)(a3->f0xd8_64 + 8);
                    v76 = (struct s_141ae9bb0_42 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v66)) + (uint64_t)(v75 >> 4) * 272 + ((v74 & 0xf) << 4) + 20)), local_b8);
                    if (v76 == NULL) {
                        return;
                    }
                    v77 = (struct s_141ae9bb0_43 *)v76->f0x40_64;
                    *(ptr_u *)local_b8 = v77;
                    *(uint64_u *)&local_b8[32] = 0x3f80000000000000;
                    *(uint64_u *)&local_b8[40] = 0x7ea9dfc47ea9dfc4;
                    *(uint32_u *)&local_b8[48] = 0xffc528e4;
                    v78 = v77->f0x1c_32;
                    *(uint64_u *)&local_b8[24] = 0;
                    *(uint64_u *)&local_b8[8] = 0xffffffff;
                    *(uint64_u *)&local_b8[16] = 0xffffffffffffffff;
                    v79 = v78 & 0x7fffffff;
                    if (v79 == 0) {
                        return;
                    }
                    *(uint64_u *)&local_b8[56] = v79;
                    v80 = 0;
                    v81 = 0;
                    v82 = 0;
                    v83 = 0;
                    for (;;) {
                        v84 = (int32_t)(v80 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v80 & 0x1f);
                        if ((v84 & v81) == 0) {
                            v85 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_b8));
                            v86 = v85->f0x20_64;
                            v87 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_b8)), ((struct s_1400525e0_35 *)((v86 != 1 ? v86 + (uint64_t)v85 + 32 : 0) + v83))) != 0;
                            if (v87) {
                                v88 = v84;
                            } else {
                                v88 = 0;
                            }
                            if (v87) break;
                            v81 = v81 | v84;
                            v82 = v82 | v88;
                        } else if ((v84 & v82) != 0) break;
                        v83 = v83 + 80;
                        if (((uint64_t)v79 << 4) + ((uint64_t)v79 << 6) == v83) {
                            v80 = *(uint64_u *)&local_b8[56];
                            break;
                        }
                        v80 = v80 + 1;
                    }
                    v89 = ((struct s_140014650_34 *)(*(ptr_u *)local_b8));
                    v90 = *(float_u *)&local_b8[32];
                    v91 = v89->f0x1c_32;
                    *(uint32_u *)&local_b8[16] = v80;
                    v92 = v91 & 0x7fffffff;
                    if (!(v90 > 0.0f)) {
                        v93 = 0;
                    } else {
                        if (v92 == 0) {
                            return;
                        }
                        v94 = v89->f0x20_64;
                        v95 = (void *)((v94 == 1 ? 0 : v94 + (uint64_t)v89 + 32) + 72);
                        v93 = 0;
                        for (;;) {
                            if (*(float_u *)v95 >= v90) break;
                            v93 = v93 + 1;
                            if (v92 == v93) {
                                v93 = 0;
                                break;
                            }
                            v95 = ((char *)(v95)) + 80;
                        }
                    }
                    *(uint32_u *)&local_b8[12] = v93;
                    *(uint32_u *)&local_b8[8] = 0xffffffff;
                    *(uint32_u *)&local_b8[28] = 0;
                    *(uint64_u *)&local_b8[20] = 0xffffffff;
                    if (v92 == 0) {
                        return;
                    }
                    v96 = 0;
                    v97 = 0;
                    v98 = 0;
                    for (;;) {
                        v99 = (int32_t)(v96 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v96 & 0x1f);
                        if ((v99 & v97) == 0) {
                            v100 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_b8));
                            v101 = v100->f0x20_64;
                            v102 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_b8)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v93 + v96) % v92) * 80 + (v101 != 1 ? v101 + (uint64_t)v100 + 32 : 0)))) != 0;
                            if (v102) break;
                            v97 = v97 | v99;
                            v98 = v98 | (v102 ? v99 : 0);
                        } else if ((v99 & v98) != 0) break;
                        v103 = (uint32_t)v96 + 1;
                        if (v92 == v103) {
                            v96 = v92;
                            break;
                        }
                        v96 = v103;
                    }
                    v104 = ((struct s_140014650_34 *)(*(ptr_u *)local_b8));
                    v105 = v104->f0x1c_32 & 0x7fffffff;
                    if ((uint32_t)v96 >= v105) {
                        return;
                    }
                    v106 = v104->f0x20_64;
                    v107 = (uint64_t)&v104->f0x20_64 + v106;
                    if (((v107 == 0) | (v106 == 1)) != 0) {
                        return;
                    }
                    v108 = (int32_t)((uint32_t)v96 + *(uint32_u *)&local_b8[12]);
                    v109 = v108 / v105;
                    if ((int32_t)v109 != v109) __trap("de");
                    v15 = *(float_u *)(v107 + (uint64_t)(uint32_t)(v108 % v105) * 80 + 72);
                    v14 = as_f32((uint32_t)v13);
                    goto break_b103;
                continue_141ae9d33:
                    v110 = (v73 - 1) & v73;
                    v73 = v110;
                } while (v73 != 0);
            }
            if (movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0)) != 0) {
                return;
            }
            v68 = v69 + 1;
        }
    }
break_b103:
    if (!(v14 > v15)) {
        return;
    }
    v111 = (struct s_141ae9bb0_54 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    if (v111 != NULL) {
        sub_1456d6e00(v111->f0x9c_32, 0, 0); return;
    }
    return;
}
