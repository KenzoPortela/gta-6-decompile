#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451ec740.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005970.h"
#include "unsorted/140019da0.h"
#include "unsorted/140049600.h"
#include "unsorted/140077e40.h"
#include "unsorted/140086d80.h"
#include "unsorted/140275110.h"
#include "unsorted/140300240.h"
#include "unsorted/14032feb0.h"
#include "unsorted/14032fec0.h"
#include "unsorted/140330020.h"
#include "unsorted/1403303f0.h"
#include "unsorted/14036b620.h"
#include "unsorted/140470af0.h"
#include "unsorted/1404a9040.h"
#include "unsorted/1406b0020.h"
#include "unsorted/140a6e480.h"
#include "unsorted/140e135c0.h"
#include "unsorted/140f3de40.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/141226960.h"
#include "unsorted/1412a9930.h"
#include "unsorted/14134edf0.h"
#include "unsorted/142760130.h"
#include "unsorted/1432e56f0.h"
#include "unsorted/1437e5450.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e34670.h"
#include "unsorted/144e6f7b0.h"
#include "unsorted/144ece550.h"
#include "unsorted/144f39070.h"
#include "unsorted/144f8c4b0.h"
#include "unsorted/145761eb0.h"

void sub_1451ec740(struct s_1451ec740_0 *a1)
{
    uint64_t v1, v8, v14, v15, v21, v22, v24, v28, v29, v32, v33, v34, v43, v49, v50, v60, v61;
    void *v2, *v6, *v7, *v12, *v13, *v23, *v27, *v41, *v42, *v47, *v48, *v59;
    struct s_1451ec740_42 *v3;
    struct s_1451ec740_38 *v4, *v10, *v37, *v45, *v55, *v56, *v57;
    uint32_t v5, v9, v16, v17, v18, v25, v30, v31, v36, v39, v40, v44, v51, v52, v53, v64;
    int32_t v11, v46;
    struct s_1451ec740_32 *v19;
    struct s_1451ec740_33 *v20;
    struct s_1451ec740_35 *v26;
    uint8_t v35;
    struct s_1451ec740_37 *v38;
    struct s_14036b620_0 *v54;
    struct s_1451ec740_39 *v58;
    struct s_1451ec740_41 *v62;
    float v63;
    struct s_1451ecc00_0 *v65;
    uint32_t local_464;
    uint32_t local_460;
    uint32_t local_45c;
    uint128_t local_458;
    uint8_t local_448[16];
    uint8_t local_438[8];

    v1 = a1->f0x8_64;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    if (*(uint8_t *)(v2 + 48) != 2) {
        a1->f0x4e8_8 = (a1->f0x4e8_8 & 0xfd) | (*(uint8_t *)&g_1492e32e0 << 1);
        v3 = *(ptr_u *)&g_1493f35a8;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
                v5 = v3->f0x14_32;
                if (v5 == 0) {
                    v4 = NULL;
                    goto L_b58;
                }
                v6 = (void *)v3->f0x18_64;
                v7 = *(ptr_u *)&g_14ab83ec0;
                v8 = 0;
                for (;;) {
                    v9 = *(uint32_u *)(v6 + v8);
                    v10 = v7 + v9;
                    if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == 0xe4df46d5) break;
                    v8 = v8 + 4;
                    if ((uint64_t)v5 << 2 == v8) {
                        v4 = NULL;
                        goto L_b58;
                    }
                }
            } else {
                v11 = v3->f0x14_32 - 1;
                if (v11 < 0) {
                    v4 = NULL;
                    goto L_b58;
                }
                v12 = (void *)v3->f0x18_64;
                v13 = *(ptr_u *)&g_14ab83ec0;
                v14 = 0;
                v15 = (uint32_t)v11;
                for (;;) {
                    v16 = (uint32_t)(v14 + v15) >> 1;
                    v17 = *(uint32_u *)(v12 + ((uint64_t)v16 << 2));
                    v10 = v13 + v17;
                    v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
                    if (v18 == 0xe4df46d5) break;
                    if (v18 > 0xe4df46d5) {
                        v15 = v16 - 1;
                    } else {
                        v14 = v16 + 1;
                    }
                    if ((int32_t)v14 > (int32_t)v15) {
                        v4 = NULL;
                        goto L_b58;
                    }
                }
            }
            if (v10 == NULL) {
                v4 = NULL;
            } else {
                v4 = v10->f0x19_8 != 0 ? v10 : NULL;
            }
        }
    L_b58:
        a1->f0x298_64 = (uint64_t)v4;
        sub_140330020((void *)a1 + 16, v2);
    } else {
        v19 = (struct s_1451ec740_32 *)sub_144ece580(v1);
        a1->f0x4e8_8 = (a1->f0x4e8_8 & 0xfd) | (*(uint8_t *)&g_1492e32e0 << 1);
        sub_1403303f0(v19);
        v20 = *(ptr_u *)&g_14a922f30;
        v21 = *(uint64_u *)(v19->f0x20_64 + 96);
        if (v20->f0x20_8 != 1 || v20->f0x21_8 == 1) {
            v22 = v20->f0x18_64;
            v23 = *(ptr_u *)&g_14ab83ec0;
            v24 = 0;
            for (;;) {
                v25 = *(uint32_u *)(v22 + v24);
                v26 = v23 + v25;
                if (*(uint64_u *)((v25 != 0 ? (uint64_t)v26 : (uint64_t)v25) + 32) == v21) break;
                v24 = v24 + 4;
            }
        } else {
            v22 = v20->f0x18_64;
            v27 = *(ptr_u *)&g_14ab83ec0;
            v28 = 0;
            v29 = v20->f0x14_32 - 1;
            for (;;) {
                v30 = (uint32_t)(v28 + v29) >> 1;
                v31 = *(uint32_u *)(v22 + ((uint64_t)v30 << 2));
                v26 = v27 + v31;
                v32 = *(uint64_u *)((v31 != 0 ? (uint64_t)v26 : (uint64_t)v31) + 32);
                if (v32 == v21) break;
                if (v32 > v21) {
                    v29 = v30 - 1;
                } else {
                    v28 = v30 + 1;
                }
            }
        }
        v33 = (v26->f0x19_8 != 0 ? (uint64_t)v26 : 0) + 16;
        v34 = sub_140005970((v22 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)v33 + 698));
        v35 = (a1->f0x4e8_8 & 0xdf) | ((uint8_t)v34 << 5);
        a1->f0x4e8_8 = v35;
        a1->f0x4e8_8 = (v35 & 0xbf) | ((uint8_t)sub_140005970((v22 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)v33 + 699)) << 6);
        v36 = *(uint32_u *)(*(uint64_u *)v33 + 112);
        sub_140019da0(v36, local_438);
        if (*(uint32_u *)local_438 == 0) {
            v37 = (struct s_1451ec740_38 *)a1->f0x298_64;
        } else {
            sub_140019da0(v36, &local_460);
            v38 = *(ptr_u *)&g_1493f35a8;
            if (v38 == NULL) {
                v37 = NULL;
                a1->f0x298_64 = (uint64_t)v37;
            } else {
                v39 = local_460;
                if (v39 == 0) {
                    v37 = NULL;
                    a1->f0x298_64 = (uint64_t)v37;
                } else {
                    if (v38->f0x20_8 != 1 || v38->f0x21_8 == 1) {
                        v40 = v38->f0x14_32;
                        if (v40 == 0) {
                            v37 = NULL;
                            a1->f0x298_64 = (uint64_t)v37;
                            goto L_b33;
                        }
                        v41 = (void *)v38->f0x18_64;
                        v42 = *(ptr_u *)&g_14ab83ec0;
                        v43 = 0;
                        for (;;) {
                            v44 = *(uint32_u *)(v41 + v43);
                            v45 = v42 + v44;
                            if (*(uint32_u *)((v44 != 0 ? (uint64_t)v45 : (uint64_t)v44) + 32) == v39) break;
                            v43 = v43 + 4;
                            if ((uint64_t)v40 << 2 == v43) {
                                v37 = NULL;
                                a1->f0x298_64 = (uint64_t)v37;
                                goto L_b33;
                            }
                        }
                    } else {
                        v46 = v38->f0x14_32 - 1;
                        if (v46 < 0) {
                            v37 = NULL;
                            a1->f0x298_64 = (uint64_t)v37;
                            goto L_b33;
                        }
                        v47 = (void *)v38->f0x18_64;
                        v48 = *(ptr_u *)&g_14ab83ec0;
                        v49 = 0;
                        v50 = (uint32_t)v46;
                        for (;;) {
                            v51 = (uint32_t)(v49 + v50) >> 1;
                            v52 = *(uint32_u *)(v47 + ((uint64_t)v51 << 2));
                            v45 = v48 + v52;
                            v53 = *(uint32_u *)((v52 != 0 ? (uint64_t)v45 : (uint64_t)v52) + 32);
                            if (v53 == v39) break;
                            if (v53 > v39) {
                                v50 = v51 - 1;
                            } else {
                                v49 = v51 + 1;
                            }
                            if ((int32_t)v49 > (int32_t)v50) {
                                v37 = NULL;
                                a1->f0x298_64 = (uint64_t)v37;
                                goto L_b33;
                            }
                        }
                    }
                    if (v45 == NULL) {
                        v37 = NULL;
                        a1->f0x298_64 = (uint64_t)v37;
                    } else {
                        v37 = v45->f0x19_8 != 0 ? v45 : NULL;
                        a1->f0x298_64 = (uint64_t)v37;
                    }
                }
            }
        }
    L_b33:
        if (v37 == NULL) {
            v54 = *(ptr_u *)&g_1493f35a8;
            if (v54 == NULL) {
                v55 = NULL;
                a1->f0x298_64 = (uint64_t)v55;
            } else {
                v56 = (struct s_1451ec740_38 *)sub_14036b620(v54);
                if (v56 == NULL) {
                    v57 = NULL;
                } else {
                    v57 = v56->f0x19_8 != 0 ? v56 : NULL;
                }
                a1->f0x298_64 = (uint64_t)v57;
            }
        }
        sub_14032fec0(a1);
        sub_140330020((void *)a1 + 16, a1->f0x8_64 & 0xfffffffffffffff0);
        v58 = (struct s_1451ec740_39 *)sub_1404a90c0(v19->f0x9c_32);
        if (v58->f0x51_8 == 1) {
            v59 = (void *)(sub_144e34680(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) + 16);
            sub_140f3f520((void *)v58 + 88, v59, 0);
            sub_14032feb0(*(uint64_u *)v59, a1->f0x8_64 & 0xfffffffffffffff0);
            sub_1412a9930(a1, 1, 1);
        }
    }
    v60 = a1->f0x8_64;
    v61 = v60 & 0xfffffffffffffff0;
    v62 = (struct s_1451ec740_41 *)sub_144e34680(*(uint32_u *)(v61 + 156));
    if (v62 != NULL) {
        local_458 = *(uint128_t *)(v61 + 112);
        sub_144dc3790(&local_458, local_448);
        local_45c = 0x7f7fffff;
        *(uint64_u *)local_438 = 256;
        local_464 = 0;
        v63 = a1->f0x4c0_f32;
        sub_1451ecde0(v60, local_448, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v63), (uint128_t)as_u32(v63), u128(0x3f8000003f800000, 0x3f8000003f800000)), &local_45c, local_438, &local_464, 0);
        v64 = local_45c;
        a1->f0x504_32 = v64;
        v65 = (struct s_1451ecc00_0 *)v62->f0x10_64;
        if (v65 != NULL) {
            sub_1451ecc00(v65, 3, v64, 0.0, 0, 0, 0, local_464);
        }
    }
    return;
}

uint64_t sub_1451ecc00(struct s_1451ecc00_0 *a1, uint32_t a2, float a3, float a4, uint32_t a5, uint8_t a6, uint8_t a7, uint32_t a8)
{
    uint8_t v1, v2;
    int32_t v3;
    uint32_t v4, v5, v13, v21, v23, v24;
    uint64_t v6, v8, v14, v16, v22, v25, v26;
    void *v7, *v9, *v10, *v11, *v12, *v15, *v17, *v18, *v19, *v20;

    v1 = a6;
    v2 = a7;
    v3 = a8;
    v4 = a5;
    if (v2 == 0) {
        v5 = a1->f0xbc_32;
        if (v5 != -1 && v5 != a2 && v5 != a1->f0xc4_32) {
            return (uint32_t)v3;
        }
    }
    a1->f0xbc_32 = a2;
    a1->f0xc8_32 = v3;
    a1->f0xcc_32 = as_u32(a3);
    a1->f0xd0_32 = as_u32(a4);
    a1->f0xd4_32 = v4;
    a1->f0xd8_8 = v1;
    a1->f0xdc_8 = a1->f0xdc_8 | v2;
    v6 = (int64_t)(int32_t)a1->f0x0_32 * 584;
    v7 = (void *)&g_148fe6d28 + v6;
    v8 = v6 + (uint64_t)g_148fe6be0 + (int64_t)v3 * 40;
    v9 = (void *)(v8 + 48);
    sub_140004b40(v7);
    if (v1 != 0) {
        v10 = (void *)(v8 + 72);
        v11 = *(ptr_u *)v10;
        v12 = (void *)(v8 + 68);
        v13 = *(uint32_u *)v12;
        if (v13 != 0) {
            v14 = 0;
            for (;;) {
                if (*(uint64_u *)(v11 + v14) == (uint64_t)a1) {
                    return sub_144d9dab0(v7);
                }
                v14 = v14 + 8;
                if ((uint64_t)v13 << 3 == v14) break;
            }
        }
        v15 = (void *)(v8 + 64);
        if (v13 == *(uint32_u *)v15) {
            sub_145761eb0(v15, (v13 > 1 ? v13 >> 1 : 1) + v13);
            v16 = *(uint32_u *)v12;
            v11 = *(ptr_u *)v10;
        } else {
            v16 = v13;
        }
        *(uint32_u *)v12 = (uint32_t)v16 + 1;
        v17 = v11 + (v16 << 3);
    } else {
        v18 = (void *)(v8 + 56);
        v19 = *(ptr_u *)v18;
        v20 = (void *)(v8 + 52);
        v21 = *(uint32_u *)v20;
        if (v21 != 0) {
            v22 = 0;
            do {
                if (*(uint64_u *)(v19 + v22) == (uint64_t)a1) {
                    return sub_144d9dab0(v7);
                }
                v22 = v22 + 8;
            } while ((uint64_t)v21 << 3 != v22);
        }
        if (v21 == *(uint32_u *)v9) {
            v23 = (v21 > 1 ? v21 >> 1 : 1) + v21;
            v19 = (void *)sub_144d9c140(8, (uint64_t)v23 << 3);
            v24 = *(uint32_u *)v20;
            if (v24 != 0) {
                memcpy(v19, *(uint64_u *)v18, (uint64_t)v24 << 3);
            }
            v25 = *(uint64_u *)v18;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            *(ptr_u *)v18 = v19;
            *(uint32_u *)v9 = v23;
            v26 = *(uint32_u *)v20;
        } else {
            v26 = v21;
        }
        *(uint32_u *)v20 = (uint32_t)v26 + 1;
        v17 = v19 + (v26 << 3);
    }
    *(ptr_u *)v17 = a1;
    return sub_144d9dab0(v7);
}

float sub_1451ecde0(uint64_t a1, void *a2, float a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct s_1451ecde0_32 *v1;
    uint128_t v2, v3, v4, v7, v14, v15, v16, v17, v22, v23, v24;
    float v5, v6, v18, v25, v26, v27, v28;
    uint32_t v8, v9, v11, v12, v19, v20, v21;
    uint64_t v10, v13;
    void *v29;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1451ecde0_32 *)a5;
    if (a7 != 0) {
        v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)&g_14ab56f80);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
    } else {
        local_88 = *(uint128_t *)&g_14ab56f80;
        ((void (*)(FD_ANYARGS))sub_1451ed0a0)(a1, &local_88,   &v7);
    }
    v8 = v1->f0x4_32;
    v9 = v8 + 1;
    v1->f0x4_32 = v9;
    *(float_u *)((void *)v1 + ((uint64_t)v8 << 2) + 8) = as_f32((uint32_t)v7) / a3;
    if (*(uint32_u *)&g_14ab56fa4 != 0) {
        v10 = 0;
        v11 = v9;
        v12 = 0;
        do {
            v13 = v10 * 1968;
            v14 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(g_14ab56fb0 + v13));
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = as_f32(rsqrtss((uint32_t)v17));
            v19 = insert128(v17, as_u32(f32_fma(f32_fma(-0.5f, v18 * v18 * as_f32((uint32_t)v17), 0.5f), v18, v18) * as_f32((uint32_t)v17)), 0, 32) & insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)), 0, 32);
            if (as_f32((uint32_t)v7) > as_f32(v19)) {
                v10 = v10 + 1;
                v7 = v19;
                v12 = *(uint32_u *)(g_14ab56fc0 + v13) == -1 ? 0 : (uint32_t)v10;
            } else {
                v10 = v10 + 1;
            }
            v20 = v11 + 1;
            v1->f0x4_32 = v20;
            *(float_u *)((void *)v1 + ((uint64_t)v11 << 2) + 8) = as_f32(v19) * (1.0f / a3);
            v11 = v20;
        } while (v10 < *(uint32_u *)&g_14ab56fa4);
    } else if ((uint8_t)sub_1451ed070() != 0) {
        sub_144f8c540(&local_78);
        v21 = v1->f0x4_32;
        v22 = v_fsub32x4(*(uint128_t *)a2, local_78);
        v1->f0x4_32 = v21 + 1;
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
        v26 = as_f32(rsqrtss(as_u32(v25)));
        v27 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v25) & as_u32(f32_fma(f32_fma(v26 * v26 * v25, -0.5f, 0.5f), v26, v26) * v25));
        *(float_u *)((void *)v1 + ((uint64_t)v21 << 2) + 8) = v27 / a3;
        v7 = insert128(v7, as_u32(f32_min_x86(as_f32((uint32_t)v7), v27)), 0, 32);
        v12 = 0;
    } else {
        v12 = 0;
    }
    v28 = as_f32((uint32_t)v7) / a3;
    if (*(float_u *)a4 > v28) {
        v29 = (void *)a6;
        *(float_u *)a4 = v28;
        *(uint32_u *)v29 = v12;
    }
    return v28;
}

int8_t sub_1451ed070(void)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)&g_1476d4a40 - 3;
    if (v1 > 2) {
        v2 = 16;
    } else {
        v2 = *(uint64_u *)(g_1466ce530 + ((uint64_t)v1 << 3));
    }
    return *(uint8_t *)(g_1476d4a78 + v2);
}

void sub_1451ed0a0(uint64_t a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_144f39490(a1 & 0xfffffffffffffff0, &local_18);
    return;
}
