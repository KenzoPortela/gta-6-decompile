#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419a9b70.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14011c7b0.h"
#include "unsorted/1402deeb0.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/1406e55d0.h"
#include "unsorted/1408e7310.h"
#include "unsorted/140901c60.h"
#include "unsorted/140954480.h"
#include "unsorted/140d8f5d0.h"
#include "unsorted/140da3ba0.h"
#include "unsorted/1411113e0.h"
#include "unsorted/1411c4640.h"
#include "unsorted/141434990.h"
#include "unsorted/1419aa4c0.h"
#include "unsorted/143027460.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e92640.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144f99170.h"
#include "unsorted/1450703d0.h"
#include "unsorted/1450a0c20.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1452247f0.h"
#include "unsorted/145268650.h"
#include "unsorted/1452a2430.h"
#include "unsorted/1452a2590.h"
#include "unsorted/1452a2f40.h"
#include "unsorted/1455db8cc.h"

void sub_1419a9b70(struct s_1419a9b70_0 *a1, struct s_1419a9b70_1 *a2, struct s_1419a9b70_2 *a3)
{
    uint32_t v1, v9, v11, v13, v14, v21, v23, v24, v29, v45, v49, v55, v57, v58;
    struct s_1450703d0_0 *v2;
    uint64_t v3, v4, v5, v6, v7, v10, v18, v19, v20, v26, v30, v43, v46, v50;
    struct s_1419a9b70_34 *v8;
    struct s_1419a9b70_38 *v12;
    void *v15, *v16, *v25, *v28, *v31, *v59, *v60;
    uint128_t v17, v27, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    struct s_1419a9b70_35 *v22;
    struct s_145224ba0_1 *v44;
    struct s_145224ba0_1 *v47;
    struct s_1419a9b70_40 *v48;
    struct s_1419a9b70_36 *v51;
    struct s_1419a9b70_37 *v52;
    struct s_1419a9b70_41 *v53;
    struct s_1419a9b70_42 *v54;
    struct s_1419a9b70_44 *v56;
    uint8_t local_529;
    uint64_t local_528;
    uint32_t local_520;
    uint8_t local_51c[12];
    uint64_t local_510;
    uint8_t local_504[12];
    uint64_t local_4f8;
    uint64_t local_4f0;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint8_t local_468[16];
    uint8_t local_2e0[216];
    uint8_t local_208[148];
    uint8_t local_80[24];

    v1 = a2->f0x9c_32;
    v2 = (struct s_1450703d0_0 *)sub_144f99170(v1);
    if (v2 == NULL) {
        return;
    }
    if (a3 == NULL) {
        sub_1450703d0(v2, (void *)a1 + 448, 0);
        sub_1450703d0(v2, (void *)a1 + 452, 0);
        sub_1450703d0(v2, (void *)a1 + 456, 0); return;
    }
    v3 = sub_1408e7d50(a3->f0x184_32);
    if (v3 == 0) {
        return;
    }
    local_498 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_498, &local_4e8);
    local_528 = 0;
    local_520 = 0x42c80000;
    local_4f0 = 0;
    local_510 = 0;
    local_4f8 = 0;
    *(uint32_u *)local_504 = 0x7f7fffff;
    *(uint32_u *)local_51c = 0x7f7fffff;
    v4 = sub_1419aa440(v1);
    v5 = sub_1406e5e60(a3->f0xf0_64, a3->f0xf8_16, a2, 0, 0);
    v6 = (uint32_t)v5;
    if ((uint8_t)sub_140da3ba0(a2, 0) == 0) {
        if ((uint8_t)sub_145268800(a2) != 0) {
            local_528 = 0;
        } else {
            *(ptr_u *)&local_504[4] = a2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
            *(uint32_u *)local_208 = 6;
            v8 = (struct s_1419a9b70_34 *)sub_141111d50(v3);
            v9 = v8->f0x4_32;
            local_529 = v5;
            if (v9 == 0 || (uint8_t)v5 == 0) {
                local_528 = 0;
            } else {
                v6 = v8->f0x8_64;
                if ((uint8_t)v4 == 0) {
                    local_528 = 0;
                    v10 = 0;
                    do {
                        v11 = *(uint32_u *)(v6 + v10);
                        if (v11 == 0x1ffff) goto continue_b32;
                        v12 = *(ptr_u *)&g_14abb6918;
                        v13 = v11 & 0x1ffff;
                        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                        if ((~v14 & v12->f0x30_32) != 0 || (v14 & 0x7fe0000) != (v11 & 0xfffe0000)) goto continue_b32;
                        v15 = (void *)v12->f0x0_64;
                        if (v15 != NULL) {
                            v16 = v15 + v13 * v12->f0x8_32;
                            local_4d8 = local_4e8;
                            sub_140955900(&local_4d8, v16, &local_510, local_51c, 1);
                        }
                    continue_b32:
                        v10 = v10 + 8;
                    } while ((uint64_t)v9 << 3 != v10);
                } else {
                    v17 = local_4e8;
                    local_528 = 0;
                    v18 = 0;
                    v19 = v7 + 5192;
                    v20 = 0;
                    do {
                        v21 = *(uint32_u *)(v6 + v18);
                        if (v21 != 0x1ffff) {
                            v22 = *(ptr_u *)&g_14abb6918;
                            v23 = v21 & 0x1ffff;
                            v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
                            if ((~v24 & v22->f0x30_32) == 0 && (v24 & 0x7fe0000) == (v21 & 0xfffe0000)) {
                                v25 = (void *)v22->f0x0_64;
                                if (v25 != NULL) {
                                    v26 = v23 * v22->f0x8_32;
                                    v27 = local_4e8;
                                    *(uint64_u *)&local_51c[4] = v19;
                                    v28 = v25 + v26;
                                    local_4d8 = v27;
                                    sub_140955900(&local_4d8, v28, &local_510, local_51c, 1);
                                    local_478 = local_4e8;
                                    sub_1414352e0(&local_478, v28, &local_4f0, local_504, local_208, 0x3ecccccd);
                                    *(uint32_u *)&local_468[8] = 0;
                                    *(uint64_u *)local_468 = 0;
                                    v29 = local_520;
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    if (*(uint64_u *)*(uint64_u *)&local_51c[4] == 0) {
                                        *(uint32_u *)&local_468[8] = 0;
                                        *(uint64_u *)local_468 = 0;
                                    }
                                    local_4a8 = v17;
                                    sub_143027750(&local_4a8, v28, &local_4f8, &local_520, 0, local_468, 0);
                                    v30 = local_4f8;
                                    local_528 = v30;
                                    if (v30 == 0) {
                                        local_528 = 0;
                                        v20 = 0;
                                        v19 = *(uint64_u *)&local_51c[4];
                                        goto continue_b16;
                                    }
                                    local_4b8 = *(uint128_t *)(local_528 + 112);
                                    sub_144dc3790(&local_4b8, local_468);
                                    v31 = *(ptr_u *)&local_504[4];
                                    local_4c8 = *(uint128_t *)(v31 + 112);
                                    sub_144dc3790(&local_4c8, &local_488);
                                    v19 = *(uint64_u *)&local_51c[4];
                                    v32 = v_fsub32x4(*(uint128_t *)local_468, local_488);
                                    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                                    v36 = rsqrtps(v35);
                                    v37 = *(uint128_t *)(v31 + 80);
                                    v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                                    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                                    v41 = rsqrtps(v40);
                                    v42 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v32));
                                    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))))) {
                                        v20 = local_528;
                                        goto continue_b16;
                                    }
                                    local_4f8 = v20;
                                    local_520 = v29;
                                    local_528 = v20;
                                }
                            }
                        }
                    continue_b16:
                        v18 = v18 + 8;
                    } while ((uint64_t)v9 << 3 != v18);
                }
            }
            v6 = (v6 & 0xffffffffffffff00) | local_529;
            a2 = *(ptr_u *)&local_504[4];
        }
    }
    if ((uint8_t)v6 != 0) {
        v43 = sub_140d90500(v2, a1->f0x1c0_32);
        v44 = (struct s_145224ba0_1 *)local_510;
        if (v44 == NULL) {
            if ((uint8_t)v43 != 0) {
                sub_1450703d0(v2, (void *)a1 + 448, 500);
            }
        } else if ((uint8_t)v43 == 0) {
            sub_1452a2590(local_208);
            sub_145224ba0(local_208, v44, 0);
            *(uint32_u *)&local_208[144] = 0x690449ba;
            sub_14048acc0(local_468, 1, 60, local_208, 1);
            sub_1452a2f40(v2, (void *)a1 + 448, local_468);
            sub_1452a2430(local_2e0);
            sub_1452a2430(local_80);
        }
        v45 = a1->f0x1c4_32;
        v46 = sub_140d90500(v2, v45);
        v47 = (struct s_145224ba0_1 *)local_4f0;
        if (((uint64_t)v47 | local_528) == 0) {
            if ((uint8_t)v46 != 0) {
                sub_1450703d0(v2, (void *)a1 + 452, 500);
            }
        } else {
            v48 = (struct s_1419a9b70_40 *)sub_1411c4af0(v2, v45);
            v49 = a1->f0x1d0_32;
            if (v49 != 0) {
                if ((uint32_t)sub_144dc06c0(v49) < 4001) goto L_b21;
            }
            if ((uint8_t)v46 != 0) {
                if (v47 == NULL) goto L_b21;
                if (sub_144f200a0(v48->f0x28_32) == (uint64_t)v47) goto L_b21;
            }
            a1->f0x1d0_32 = *(uint32_u *)&g_14abbef40;
            sub_1452a2590(local_208);
            sub_145224ba0(local_208, v47 != NULL ? (uint64_t)v47 : local_528, 0);
            *(uint32_u *)&local_208[144] = 0x663e7580;
            sub_140908a10(local_468, 1, 57, 2000, local_208, 1, 1);
            sub_1452a2f40(v2, (void *)a1 + 452, local_468);
            sub_1452a2430(local_2e0);
            sub_1452a2430(local_80);
        }
    }
L_b21:
    if ((uint8_t)sub_1419aa4c0(a1) == 0) {
        sub_1450703d0(v2, (void *)a1 + 456, 500);
        return;
    }
    v50 = sub_140d90500(v2, a1->f0x1c8_32);
    v51 = (struct s_1419a9b70_36 *)sub_1450e1520(a2->f0x9c_32);
    if (v51 != NULL) {
        v52 = (struct s_1419a9b70_37 *)v51->f0x88_64;
        if (v52 != NULL) {
            v53 = (struct s_1419a9b70_41 *)v52->f0x20_64;
            if (v53 != NULL) {
                v54 = (struct s_1419a9b70_42 *)v53->f0x28_64;
                if (v54 != NULL) {
                    if (*(int8_t *)(v54->f0x10_64 + 849) >= 0) {
                        v55 = a1->f0x2c8_32;
                        if (v55 == 0x1ffff) {
                            return;
                        }
                        v56 = *(ptr_u *)&g_14abb6918;
                        v57 = v55 & 0x1ffff;
                        v58 = *(uint32_u *)(v56->f0x28_64 + ((uint64_t)v57 << 2));
                        if ((~v58 & v56->f0x30_32) != 0 || (v58 & 0x7fe0000) != (v55 & 0xfffe0000)) {
                            return;
                        }
                        v59 = (void *)v56->f0x0_64;
                        if (v59 == NULL) {
                            return;
                        }
                        v60 = v59 + v57 * v56->f0x8_32;
                        sub_1452a2590(local_208);
                        sub_145224ba0(local_208, v60, 0);
                        *(uint32_u *)&local_208[144] = 0x4dbe23f4;
                        sub_14048acc0(local_468, 1, 51, local_208, 1);
                        sub_1452a2f40(v2, (void *)a1 + 456, local_468);
                        sub_1452a2430(local_2e0);
                        sub_1452a2430(local_80);
                        return;
                    }
                }
            }
        }
    }
    if ((uint8_t)v50 == 0) {
        return;
    }
    sub_1450703d0(v2, (void *)a1 + 456, 500);
    return;
}

int32_t sub_1419aa440(uint32_t a1)
{
    uint64_t rbx;
    uint64_t v1, v3;
    uint32_t v2;
    struct s_1419aa440_32 *v4;
    struct s_1419aa440_33 *v5;

    if ((uint8_t)sub_144e238f0(a1) == 0) {
        v1 = sub_144da10f0(a1);
        if (v1 == 0) {
            v2 = (rbx & 0xffffffffffffff00) | 1;
        } else {
            v2 = (rbx & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144e92640(v1 + 848, 398) != -1);
        }
    } else {
        v3 = sub_144da28f0(a1);
        v2 = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            v4 = (struct s_1419aa440_32 *)sub_144da6540(a1);
            if (v4 != NULL) {
                v5 = (struct s_1419aa440_33 *)v4->f0x1078_64;
                if (v5 != NULL) {
                    return sub_1450a0e90(v5->f0x180_32);
                }
            }
        }
    }
    return v2;
}
