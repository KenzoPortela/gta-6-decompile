#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141498e30.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007210.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/140526680.h"
#include "unsorted/1405b6930.h"
#include "unsorted/1407d1750.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/140a60570.h"
#include "unsorted/140d60e40.h"
#include "unsorted/140d61140.h"
#include "unsorted/140fbcfe0.h"
#include "unsorted/141773e80.h"
#include "unsorted/141774140.h"
#include "unsorted/141795430.h"
#include "unsorted/141fd5fe0.h"
#include "unsorted/142d46840.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd30d0.h"
#include "unsorted/144e3f120.h"
#include "unsorted/144ed0b20.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f20050.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f47580.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/144ffa120.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/1451d0260.h"
#include "unsorted/145226dc0.h"
#include "unsorted/1452e9060.h"
#include "unsorted/145302dc0.h"
#include "unsorted/145311f50.h"
#include "unsorted/145451d80.h"
#include "unsorted/145478af0.h"
#include "unsorted/145d0ea30.h"

int32_t sub_141498e30(struct s_141498e30_0 *a1, struct s_141498e30_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint32_t v1, v3, v23, v28, v42, v48, v50, v53;
    uint64_t v2, v5, v11, v12, v20, v29, v31, v34, v43, v44, v45, v55, v56;
    void *v4;
    bool v6;
    float v7, v16, v19, v37, v38, v41;
    uint128_t v8, v9, v10, v14, v15, v17, v18, v35, v36, v39, v40;
    uint8_t v13, v21, v30, v46, v51, v54;
    struct s_141498e30_32 *v22;
    struct s_144ffa120_0 *v24;
    struct s_141498e30_33 *v25;
    struct s_141498e30_34 *v26;
    struct s_1451d0260_0 *v27;
    struct s_141498e30_35 *v32;
    struct s_141498e30_36 *v33;
    struct s_141498e30_37 *v47;
    struct s_141498e30_38 *v49;
    struct s_141498e30_39 *v52;
    uint32_t local_2ec;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[228];
    uint8_t local_118[173];

    sub_140004b40(&g_149298b98);
    if ((uint8_t)sub_144f47580(a1->f0x9c_32, 0, 0) != 0) {
        v1 = 0;
        sub_144d9dab0(&g_149298b98);
        return v1;
    }
    v2 = sub_1400825f0(a1);
    v3 = a1->f0x9c_32;
    if ((uint8_t)v2 == 0) {
        if (sub_145226dc0(v3) != 0) {
            if ((uint8_t)sub_142d49d70() == 0) {
                v1 = 0;
                sub_144d9dab0(&g_149298b98);
                return v1;
            }
        }
        v4 = *(ptr_u *)&g_14ab56e38;
        local_2ec = *(uint32_u *)&g_147c31938;
        v5 = sub_1452e9060(43);
        v6 = a2 == NULL;
        if (!v6) {
            v7 = *(float_u *)&g_14a94b554;
            local_288 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_288, &local_2d8);
            local_298 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_298, &local_248);
            v8 = v_fsub32x4(local_248, local_2d8);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > v7 * v7) {
                v1 = 0;
                sub_144d9dab0(&g_149298b98);
                return v1;
            }
        }
        if ((((uint8_t)v5 ^ 1) | (v4 == NULL)) != 0) {
            v1 = 0;
        } else {
            if ((uint8_t)a3 == 0) {
                v11 = sub_141fd5fe0(a2);
                if (((uint8_t)v11 | (uint8_t)a4 | (local_2ec != 0)) != 1) {
                    v1 = 0;
                    sub_144d9dab0(&g_149298b98);
                    return v1;
                }
            }
            v12 = sub_144ef6280(v3);
            if (v12 != 0) {
                if ((*(uint8_t *)(v12 + 101) & 2) != 0 || (*(uint8_t *)(v12 + 241) & 2) != 0) {
                    v1 = 0;
                    sub_144d9dab0(&g_149298b98);
                    return v1;
                }
            }
            v13 = a5;
            if ((uint8_t)a4 == 0) {
                local_2a8 = *(uint128_t *)(v4 + 112);
                sub_144dc3790(&local_2a8, &local_258);
                local_2b8 = *(uint128_t *)((void *)a1 + 112);
                sub_144dc3790(&local_2b8, &local_268);
                v14 = v_fsub32x4(local_268, local_258);
                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v16 = *(float_u *)&g_14a94b5c0;
                v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = v16 * v16;
                v20 = sub_144edb7b0(v3);
                if (v20 == 0) {
                    v21 = 0;
                } else {
                    v22 = (struct s_141498e30_32 *)sub_145451d80(v20);
                    if (v22 == NULL) {
                        v21 = 0;
                    } else if ((v22->f0x3d_8 & 1) != 0) {
                        v19 = v19 * *(float_u *)&g_14a94b544;
                        v21 = 1;
                    } else {
                        v21 = 0;
                    }
                }
                if (as_f32((uint32_t)v18) > v19) {
                    sub_142d4ca10(a1, a2, v18, v13, v21);
                    v1 = 0;
                    sub_144d9dab0(&g_149298b98);
                    return v1;
                }
            }
            if ((v6 | v13) != 0) {
                v23 = v3;
            } else {
                v24 = (struct s_144ffa120_0 *)sub_144f20050(v3);
                if (v24 == NULL) {
                    v1 = 0;
                    sub_144d9dab0(&g_149298b98);
                    return v1;
                }
                v25 = (struct s_141498e30_33 *)sub_144ffa120(v24, a2);
                if (v25 == NULL) {
                    v1 = 0;
                    sub_144d9dab0(&g_149298b98);
                    return v1;
                }
                if ((v25->f0x215_8 & 2) == 0 || (int32_t)v25->f0x208_32 > 2) {
                    v1 = 0;
                    sub_144d9dab0(&g_149298b98);
                    return v1;
                }
                v23 = a1->f0x9c_32;
            }
            v26 = (struct s_141498e30_34 *)sub_144dd30d0(v23);
            if (v26 == NULL) {
                v1 = 0;
            } else {
                v27 = (struct s_1451d0260_0 *)sub_145311f50(v23);
                if (((v27 == NULL) | v6) != 0) {
                    sub_1407d1e30(local_238);
                    *(uint32_u *)&local_118[16] = 0x613f6ba2;
                    if (v6) {
                        v28 = 0x1ffff;
                        v29 = __clobbered_r9;
                        v30 = 0;
                        goto L_b36;
                    }
                    v30 = 0;
                } else {
                    v31 = sub_1451d0260(v27, a2);
                    if (v31 != 0) {
                        v32 = *(ptr_u *)v31;
                        if (v32 != NULL) {
                            v33 = (struct s_141498e30_36 *)sub_144ed0b20(v32->f0xc_32);
                            if (v33 != NULL) {
                                if ((uint8_t)sub_144fd5390(v33->f0x50_32) != 0) goto L_141499133;
                            }
                        }
                        v34 = sub_140d61140(v32);
                        v23 = v34;
                        sub_1407d1e30(local_238);
                        if ((uint8_t)sub_145d0ea30(v27, a2, &local_2e8) == 0) {
                            v30 = 0;
                        } else {
                            v35 = local_2e8;
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v35, 0)) & 7) != 0) {
                                local_2c8 = *(uint128_t *)((void *)a2 + 112);
                                sub_144dc3790(&local_2c8, &local_278);
                                v36 = v_fsub32x4(v35, local_278);
                                v37 = *(float_u *)&g_14a94b5cc;
                                v38 = v37 * v37;
                                v39 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                                v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
                                if (v41 >= v38) {
                                    v42 = 0xeb7828b2;
                                } else {
                                    v43 = sub_144dc06c0((uint32_t)v34);
                                    if ((uint32_t)v43 >= *(uint32_u *)&g_14a94b108) {
                                        v30 = 0;
                                        goto L_b58;
                                    }
                                    v44 = sub_144f3aef0(a1->f0x9c_32);
                                    if (v44 == 0) {
                                        v30 = 0;
                                        goto L_b58;
                                    }
                                    v45 = sub_1450e52e0(v44 + 16, 189);
                                    if ((uint32_t)v45 == 0) {
                                        v42 = 0x613f6ba2;
                                    } else {
                                        if ((uint8_t)sub_144e3f230((uint32_t)v34, (uint32_t)v45) == 0) {
                                            v30 = 0;
                                            goto L_b58;
                                        }
                                        v42 = 0x613f6ba2;
                                    }
                                }
                                *(uint32_u *)&local_118[16] = v42;
                                v30 = !(v41 >= v38);
                                goto L_b35;
                            }
                            v30 = 0;
                        }
                    L_b58:
                        goto L_b35;
                    }
                L_141499133:
                    sub_1407d1e30(local_238);
                    *(uint32_u *)&local_118[16] = 0x613f6ba2;
                    v30 = 0;
                }
            L_b35:
                v46 = a2->f0x30_8;
                v47 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v46 << 3));
                v29 = v47->f0x8_32;
                v48 = (uint32_t)(((uint64_t)a2 - v47->f0x0_64) / v29) & 0x1ffff;
                v28 = (((uint32_t)v46 & 0x1f) << 17) | v48 | ((*(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2)) << 5) & 0xffc00000);
            L_b36:
                *(uint32_u *)&local_238[56] = v28;
                v49 = (struct s_141498e30_38 *)sub_140a60b10(a1, 0, __noarg, v29);
                if (v49 == NULL) {
                    v50 = 0x1ffff;
                } else {
                    v51 = v49->f0x30_8;
                    v52 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v51 << 3));
                    v53 = (uint32_t)(((uint64_t)v49 - v52->f0x0_64) / v52->f0x8_32) & 0x1ffff;
                    v50 = (((uint32_t)v51 & 0x1f) << 17) | v53 | ((*(uint32_u *)(v52->f0x28_64 + ((uint64_t)v53 << 2)) << 5) & 0xffc00000);
                }
                v54 = 1;
                *(uint32_u *)&local_238[60] = v50;
                *(uint32_u *)&local_118[96] = 1;
                *(uint8_t *)&local_238[17] = 1;
                *(uint8_t *)&local_238[25] = 1;
                sub_140fbd4e0(local_238, a1->f0x9c_32, a2);
                *(uint8_t *)&local_118[172] = 1;
                if (*(uint32_u *)&local_118[16] == 0) {
                    v1 = 0;
                } else if ((uint32_t)sub_141799f00(v26->f0x8_64, local_238, &g_147c31858) - 75 > 4) {
                    *(uint32_u *)&g_147c31948 = *(uint32_u *)&g_14abbef40;
                    v1 = 0;
                } else {
                    sub_145302dc0(&g_147c31940, a1);
                    sub_141774140(&g_147c31f64, *(uint32_u *)&g_14a94b2bc, *(uint32_u *)&g_14a94afc8);
                    if (v30 != 0) {
                        v55 = sub_144f3aef0(a1->f0x9c_32);
                        if (v55 != 0) {
                            sub_145478af0(v55 + 16, 189, *(uint32_u *)&g_14abbef40);
                        }
                    }
                    v54 = 0;
                    v1 = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
                }
                sub_1403c9020(local_118);
                if (*(uint16_u *)&local_238[226] != 0) {
                    v56 = *(uint64_u *)&local_238[216];
                    if (v56 != 0) {
                        sub_144d9c130(v56);
                    }
                }
                if (v54 != 0) {
                    v1 = 0;
                }
            }
        }
    } else if ((uint8_t)sub_1405c2b40(v3, a2, 0) == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_141773e80(a1, a2, 0);
    }
    sub_144d9dab0(&g_149298b98);
    return v1;
}
