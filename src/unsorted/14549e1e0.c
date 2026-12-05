#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14549e1e0.h"
#include "unsorted/14005c700.h"
#include "unsorted/1407e9c50.h"
#include "unsorted/140c33a60.h"
#include "unsorted/14156afd0.h"
#include "unsorted/142571370.h"
#include "unsorted/144e9e800.h"

uint64_t sub_14549e1e0(struct s_14549e1e0_0 *a1, struct s_14549e1e0_1 *a2, struct s_14549e1e0_2 *a3, struct s_140c34390_2 *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint32_t a8)
{
    uint32_t v1, v9, v10, v19, v21, v24, v27;
    struct s_14549e5f0_0 *v2;
    uint8_t v3;
    struct s_144e9fbf0_0 *v4;
    struct s_14549e1e0_32 *v5;
    uint16_t v6, v30;
    void *v7, *v11, *v12, *v31;
    uint64_t v8, v20;
    int16_t v13, v14, v15, v16, v17, v18, v33, v34, v35, v36, v38, v39, v40, v41, v43, v44, v45, v46,
        v47, v48, v49, v50;
    int32_t v22, v23, v25, v26, v28, v29;
    struct s_14549e1e0_33 *v32;
    struct s_14549e1e0_34 *v37;
    struct s_14549e1e0_35 *v42;

    v1 = a8;
    v2 = (struct s_14549e5f0_0 *)a5;
    v3 = a6;
    v4 = (struct s_144e9fbf0_0 *)a7;
    for (;;) {
        v5 = (struct s_14549e1e0_32 *)a2->f0x2c_64;
        if (v5 != NULL) {
            v6 = v5->f0x18_16;
            if (v6 == 0) {
                return (uint64_t)v5;
            }
            v7 = (void *)v5->f0x8_64;
            v8 = 0;
            do {
                v9 = *(uint16_u *)(v7 + (v8 << 1));
                v10 = ((v9 >> 2) * 0x5817) >> 21;
                v5 = (struct s_14549e1e0_32 *)((uint64_t)(v10 * 0xfffffe8c + v9) * 44);
                v11 = (void *)v5 + *(uint64_u *)(*(uint64_u *)(a1->f0x98_64 + 16) + (v10 << 4));
                v12 = v11 + 40;
                if ((*(uint8_t *)v12 & 1) == 0 && (*(uint8_t *)(v11 + 32) & 0x3f) == 0) goto continue_b29;
                v13 = a3->f0x0_16;
                if (v13 >= *(int16_u *)(v11 + 14)) {
                    v5 = (struct s_14549e1e0_32 *)(uint64_t)(uint16_t)v13;
                    goto continue_b29;
                }
                v14 = a3->f0x4_16;
                if (v14 >= *(int16_u *)(v11 + 18)) {
                    v5 = (struct s_14549e1e0_32 *)(uint64_t)(uint16_t)v14;
                    goto continue_b29;
                }
                v15 = a3->f0x8_16;
                if (v15 >= *(int16_u *)(v11 + 22)) {
                    v5 = (struct s_14549e1e0_32 *)(uint64_t)(uint16_t)v15;
                    goto continue_b29;
                }
                v16 = *(uint16_u *)(v11 + 12);
                if (v16 >= (int16_t)a3->f0x2_16) {
                    v5 = (struct s_14549e1e0_32 *)(uint64_t)(uint16_t)v16;
                    goto continue_b29;
                }
                v17 = *(uint16_u *)(v11 + 16);
                if (v17 >= (int16_t)a3->f0x6_16) {
                    v5 = (struct s_14549e1e0_32 *)(uint64_t)(uint16_t)v17;
                    goto continue_b29;
                }
                v18 = *(uint16_u *)(v11 + 20);
                if (v18 >= (int16_t)a3->f0xa_16) {
                    v5 = (struct s_14549e1e0_32 *)(uint64_t)(uint16_t)v18;
                    goto continue_b29;
                }
                sub_140c34390(a1, *(uint32_u *)(v11 + 32), a4, (uint8_t)(v1 >> 31));
                v5 = (struct s_14549e1e0_32 *)sub_144e9fbf0(v4, v11, 0);
                if (v5 == NULL) goto continue_b29;
                v19 = *(uint32_u *)((uint64_t)v4 + 0x1ca060);
                if (*(uint32_u *)((void *)v5 + 12) == v19) goto continue_b29;
                *(uint32_u *)((void *)v5 + 12) = v19;
                v20 = sub_14549e5f0(a4, a1, v11);
                v5 = (struct s_14549e1e0_32 *)sub_14549e5f0(v2, a1, v11);
                if ((uint8_t)v20 != 0) {
                    v21 = *(uint32_u *)v12;
                    v22 = ((v21 >> 1) & 0x1f) + v1;
                    v23 = v22 > 29 ? 30 : v22;
                    v24 = (v21 & 0xffffffc1) | ((~(v23 >> 31) & v23) << 1);
                    *(uint32_u *)v12 = v24;
                    if (v3 != 0) {
                        v25 = ((v21 >> 11) & 0x1f) + v1;
                        v26 = v25 > 29 ? 30 : v25;
                        *(uint32_u *)v12 = (v24 & 0xffff07ff) | ((~(v26 >> 31) & v26) << 11);
                    }
                    if ((uint8_t)(uint64_t)v5 == 0) {
                        if ((uint8_t)v20 == 0) goto continue_b29;
                        goto L_14549e57a;
                    }
                } else if ((uint8_t)(uint64_t)v5 == 0) goto continue_b29;
                v27 = *(uint32_u *)v12;
                v28 = ((v27 >> 6) & 0x1f) + v1;
                v29 = v28 > 29 ? 30 : v28;
                *(uint32_u *)v12 = (v27 & 0xfffff83f) | ((~(v29 >> 31) & v29) << 6);
            L_14549e57a:
                v30 = *(uint16_u *)&g_149249638;
                if (v30 == (uint16_t)((uint32_t)*(uint8_t *)&g_149249640 << 10)) {
                    v5 = (struct s_14549e1e0_32 *)(uint64_t)v30;
                } else {
                    v31 = *(ptr_u *)&g_149249630;
                    *(uint16_u *)&g_149249638 = v30 + 1;
                    *(ptr_u *)(v31 + ((uint64_t)v30 << 3)) = v11;
                    v5 = (struct s_14549e1e0_32 *)(uint64_t)v30;
                }
            continue_b29:
                v8 = v8 + 1;
            } while (v6 != v8);
        } else {
            v32 = (struct s_14549e1e0_33 *)a2->f0x34_64;
            if (v32 != NULL) {
                v33 = v32->f0x20_16;
                if (v33 >= (int16_t)a3->f0x2_16) {
                    v5 = (struct s_14549e1e0_32 *)(uint64_t)(uint16_t)v33;
                } else {
                    v34 = v32->f0x24_16;
                    if (v34 >= (int16_t)a3->f0x6_16) {
                        v5 = (struct s_14549e1e0_32 *)(uint64_t)(uint16_t)v34;
                    } else {
                        v35 = a3->f0x0_16;
                        if (v35 >= (int16_t)v32->f0x22_16) {
                            v5 = (struct s_14549e1e0_32 *)(uint64_t)(uint16_t)v35;
                        } else {
                            v36 = a3->f0x4_16;
                            if (v36 >= (int16_t)v32->f0x26_16) {
                                v5 = (struct s_14549e1e0_32 *)(uint64_t)(uint16_t)v36;
                            } else {
                                v5 = (struct s_14549e1e0_32 *)sub_14549e1e0(a1, v32, a3, a4, v2, v3, v4, v1);
                            }
                        }
                    }
                }
            }
            v37 = (struct s_14549e1e0_34 *)a2->f0x3c_64;
            if (v37 != NULL) {
                v38 = v37->f0x20_16;
                if (v38 >= (int16_t)a3->f0x2_16) {
                    v5 = (struct s_14549e1e0_32 *)(uint64_t)(uint16_t)v38;
                } else {
                    v39 = v37->f0x24_16;
                    if (v39 >= (int16_t)a3->f0x6_16) {
                        v5 = (struct s_14549e1e0_32 *)(uint64_t)(uint16_t)v39;
                    } else {
                        v40 = a3->f0x0_16;
                        if (v40 >= (int16_t)v37->f0x22_16) {
                            v5 = (struct s_14549e1e0_32 *)(uint64_t)(uint16_t)v40;
                        } else {
                            v41 = a3->f0x4_16;
                            if (v41 >= (int16_t)v37->f0x26_16) {
                                v5 = (struct s_14549e1e0_32 *)(uint64_t)(uint16_t)v41;
                            } else {
                                v5 = (struct s_14549e1e0_32 *)sub_14549e1e0(a1, v37, a3, a4, v2, v3, v4, v1);
                            }
                        }
                    }
                }
            }
            v42 = (struct s_14549e1e0_35 *)a2->f0x44_64;
            if (v42 != NULL) {
                v43 = v42->f0x20_16;
                if (v43 >= (int16_t)a3->f0x2_16) {
                    v5 = (struct s_14549e1e0_32 *)(uint64_t)(uint16_t)v43;
                } else {
                    v44 = v42->f0x24_16;
                    if (v44 >= (int16_t)a3->f0x6_16) {
                        v5 = (struct s_14549e1e0_32 *)(uint64_t)(uint16_t)v44;
                    } else {
                        v45 = a3->f0x0_16;
                        if (v45 >= (int16_t)v42->f0x22_16) {
                            v5 = (struct s_14549e1e0_32 *)(uint64_t)(uint16_t)v45;
                        } else {
                            v46 = a3->f0x4_16;
                            if (v46 >= (int16_t)v42->f0x26_16) {
                                v5 = (struct s_14549e1e0_32 *)(uint64_t)(uint16_t)v46;
                            } else {
                                v5 = (struct s_14549e1e0_32 *)sub_14549e1e0(a1, v42, a3, a4, v2, v3, v4, v1);
                            }
                        }
                    }
                }
            }
            a2 = (struct s_14549e1e0_1 *)a2->f0x4c_64;
            if (a2 == NULL) {
                return (uint64_t)v5;
            }
            v47 = a2->f0x20_16;
            if (v47 >= (int16_t)a3->f0x2_16) {
                v5 = (struct s_14549e1e0_32 *)(uint64_t)(uint16_t)v47;
            } else {
                v48 = a2->f0x24_16;
                if (v48 >= (int16_t)a3->f0x6_16) {
                    v5 = (struct s_14549e1e0_32 *)(uint64_t)(uint16_t)v48;
                } else {
                    v49 = a3->f0x0_16;
                    if (v49 < (int16_t)a2->f0x22_16) goto continue_14549e38a;
                    v5 = (struct s_14549e1e0_32 *)(uint64_t)(uint16_t)v49;
                }
            }
        }
        return (uint64_t)v5;
    continue_14549e38a:
        v50 = a3->f0x4_16;
        if (v50 >= (int16_t)a2->f0x26_16) {
            return (uint16_t)v50;
        }
    }
}

int8_t sub_14549e5f0(struct s_14549e5f0_0 *a1, struct s_14549e5f0_1 *a2, struct s_14549e5f0_2 *a3)
{
    uint128_t xmm10;
    uint32_t v1, v2, v6, v12, v19, v20, v21, v31, v32, v48, v54, v65, v69, v76;
    uint64_t v3, v9, v16, v25, v33, v36, v37, v47, v49, v52, v53, v55, v56, v58, v64, v68, v73;
    float v4, v5, v10, v11, v14, v17, v18, v24, v26, v27, v41, v42, v45, v67;
    void *v7, *v8, *v13, *v15, *v22, *v23;
    uint128_t v28, v29, v34, v35, v38, v39, v40, v43, v44, v50, v51, v57, v59, v60, v61, v62, v63, v66,
        v70, v71, v72, v74, v75, v77;
    uint8_t v30;
    bool v46;
    uint8_t local_938[8];
    uint32_t local_92c;
    uint8_t local_928[16];
    uint8_t local_918[16];
    uint32_t local_908;
    uint32_t local_904;
    uint8_t local_8f8[1024];
    uint8_t local_4f8[8];
    uint8_t local_4e8[1024];

    local_908 = 64;
    *(uint64_u *)local_4f8 = 64;
    v1 = a3->f0x4_32;
    v2 = v1 & 0xf;
    if (v2 == 0) {
        v3 = 0;
        v4 = 3.4028235e38f;
        v5 = -3.4028235e38f;
    } else {
        v6 = v1 >> 4;
        v7 = *(ptr_u *)(a2->f0x80_64 + 16);
        if ((a2->f0x10_8 & 1) == 0) {
            v8 = (void *)a2->f0x78_64;
            v3 = 0;
            v9 = (uint64_t)local_8f8;
            v10 = 3.4028235e38f;
            v11 = -3.4028235e38f;
            do {
                v12 = (v6 & 0xfffff) + v3;
                v3 = v3 + 1;
                v13 = v8 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(v7 + (v12 >> 13 << 4)) + ((uint64_t)(v12 & 0x1fff) << 1)) << 4);
                v14 = *(float_u *)(v13 + 8);
                xmm10 = *(uint128_t *)v13;
                *(uint128_t *)v9 = xmm10;
                v4 = f32_min_x86(v10, v14);
                v5 = f32_max_x86(v11, v14);
                v9 = v9 + 16;
                v10 = v4;
                v11 = v5;
            } while (v2 != v3);
        } else {
            v15 = *(ptr_u *)(a2->f0x70_64 + 16);
            v3 = 0;
            v16 = (uint64_t)local_8f8;
            v17 = 3.4028235e38f;
            v18 = -3.4028235e38f;
            do {
                v19 = (v6 & 0xfffff) + v3;
                v20 = *(uint16_u *)(*(uint64_u *)(v7 + (v19 >> 13 << 4)) + ((uint64_t)(v19 & 0x1fff) << 1));
                v21 = ((v20 >> 1) * 0xc00d) >> 26;
                v22 = *(ptr_u *)(v15 + (v21 << 4));
                if (v22 == NULL) {
                    xmm10 = *(uint128_t *)(a2->f0x78_64 + (v20 << 4));
                } else {
                    v23 = v22 + (uint64_t)(v20 + v21 * 0xfffff556) * 6;
                    xmm10 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v23, *(uint16_u *)(v23 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a2 + 96)), *(uint128_u *)a2->f0xe0_64);
                }
                *(uint128_t *)v16 = xmm10;
                v3 = v3 + 1;
                v24 = as_f32((uint32_t)v_shuffle64x2(xmm10, xmm10, 1, 2));
                v4 = f32_min_x86(v17, v24);
                v5 = f32_max_x86(v18, v24);
                v16 = v16 + 16;
                v17 = v4;
                v18 = v5;
            } while (v2 != v3);
        }
    }
    local_904 = v3;
    v25 = sub_144ea0c70(a3->f0x24_32);
    v26 = a1->f0xc_f32;
    *(uint128_t *)local_918 = (uint128_t)as_u32(v26);
    if (v4 > v26) {
        return 0;
    }
    v27 = a1->f0x1c_f32;
    *(uint128_t *)local_928 = (uint128_t)as_u32(v27);
    if (v27 > v5) {
        return 0;
    }
    v28 = *(uint128_t *)v25;
    v29 = sub_14549eba0(&local_908);
    v30 = a1->f0x270_8;
    local_92c = v29;
    *(uint64_u *)local_938 = v30;
    if (v30 == 0) {
        v31 = 0;
        v32 = 0;
    } else {
        v33 = *(uint32_u *)local_938;
        v34 = v_shuffle32x4(v_fmul32x4(v28, xmm10), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = 0;
        v31 = 0;
        v32 = 0;
        do {
            v37 = v36 << 4;
            v38 = *(uint64_u *)((void *)a1 + 32 + v37);
            v39 = v_shuffle32x4(v_fmul32x4(v28, v_shuffle32x4(v38, (uint128_t)*(uint32_u *)local_918, 0, 1, 4, 3)), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
            v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))) - v41;
            if (!(v42 > 0.01f)) {
                if (-0.01f > v42) {
                    v32 = v32 + 1;
                }
            } else {
                v31 = v31 + 1;
            }
            v43 = v_shuffle32x4(v_fmul32x4(v28, v_shuffle32x4(v38, (uint128_t)*(uint32_u *)local_928, 0, 1, 4, 3)), 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) - v41;
            if (v45 > 0.01f) {
                v31 = v31 + 1;
            } else if (-0.01f > v45) {
                v32 = v32 + 1;
            }
            v46 = ((uint8_t)v36 & 1) == 0;
            v47 = v46 ? (uint64_t)local_4f8 : (uint64_t)&local_908;
            *(uint64_u *)v47 = 64;
            v48 = *(uint32_u *)(v46 ? (uint64_t)&local_904 : (uint64_t)&local_4f8[4]);
            if (v48 == 0) goto continue_14549e9fe;
            v49 = (uint64_t)a1 + 320 + v37;
            v50 = *(uint128_t *)v49;
            v51 = *(uint32_u *)(v49 + 12);
            v52 = v46 ? (uint64_t)local_8f8 : (uint64_t)local_4e8;
            v53 = v46 ? (uint64_t)local_4e8 : (uint64_t)local_8f8;
            v54 = v48 - 1;
            v55 = v52;
            v56 = 0;
            do {
                v57 = *(uint128_t *)v55;
                v58 = v52 + ((uint64_t)v54 << 4);
                v59 = *(uint128_t *)v58;
                v60 = v_shuffle32x4(v_fmul32x4(v50, v59), 0, 0, 1, 2, 7);
                v61 = v_shuffle32x4(v_fmul32x4(v57, v50), 0, 0, 1, 2, 7);
                v62 = v_fadd32x4(v_shuffle32x4(v60, v61, 0, 2, 4, 6), v_shuffle32x4(v60, v61, 1, 3, 5, 7));
                v63 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v62, 0, 0, 2, 4, 6), v_shuffle32x4(v62, 0, 1, 3, 5, 7)));
                if (as_f32((uint32_t)v63) > 3.4028235e38f || as_f32((uint32_t)v_shuffle32x4(v63, v63, 1, 1, 3, 3)) > 3.4028235e38f) {
                    return 0;
                }
                if (0.0f > as_f32((uint32_t)v63)) {
                    v64 = v47 + 4;
                    v65 = *(uint32_u *)v64;
                    if (v65 != *(uint32_u *)v47) {
                        *(uint32_u *)v64 = v65 + 1;
                        *(uint128_t *)(v53 + ((uint64_t)v65 << 4)) = *(uint128_t *)v58;
                    }
                }
                v66 = v_select32x4(v_fcmp_olt32x4(v63, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v63, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
                v67 = as_f32((uint32_t)v_shuffle32x4(v66, v66, 1, 1, 3, 3));
                if (!f32_lessgreater(as_f32((uint32_t)v66), v67) && !f32_unordered(as_f32((uint32_t)v66), v67)) goto continue_14549e99b;
                v68 = v47 + 4;
                v69 = *(uint32_u *)v68;
                if (v69 != *(uint32_u *)v47) {
                    v70 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                    v71 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                    *(uint32_u *)v68 = v69 + 1;
                    v72 = (uint128_t)as_u32(as_f32((uint32_t)v63) / (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)))));
                    *(uint128_t *)(v53 + ((uint64_t)v69 << 4)) = v_fmuladd32x4(v_fsub32x4(v57, v59), v_shuffle32x4(v72, v72, 0, 0, 0, 0), v59);
                }
            continue_14549e99b:
                v73 = v56 + 1;
                v54 = v56;
                v55 = v55 + 16;
                v56 = v73;
            } while (v48 != v56);
        continue_14549e9fe:
            v36 = v36 + 1;
        } while (v36 != v33);
    }
    v74 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7))) > 0.707f) {
        v76 = *(uint64_u *)local_938 << 1;
        if (v31 == v76 || v32 == v76) {
            return 0;
        }
    }
    v77 = sub_14549eba0((*(uint8_t *)local_938 & 1) == 0 ? (uint64_t)&local_908 : (uint64_t)local_4f8);
    return as_f32((uint32_t)v77) > as_f32(local_92c) * 0.5f;
}

float sub_14549eba0(struct s_14549eba0_0 *a1)
{
    uint32_t v1, v2;
    uint128_t v3, v8, v9, v10, v13;
    uint64_t v4, v5, v7;
    double v6, v11, v12;

    v1 = a1->f0x4_32;
    if (v1 < 3) {
        v2 = 0;
    } else {
        v3 = v_fconvert32to64x2(a1->f0x10_64);
        v4 = a1->f0x20_64;
        v5 = 0;
        v6 = 0.0;
        do {
            v7 = *(uint64_u *)((void *)a1 + v5 + 48);
            v5 = v5 + 16;
            v8 = v_fsub64x2(v_fconvert32to64x2(v4), v3);
            v9 = v_fmul64x2(v_fsub64x2(v_fconvert32to64x2(v7), v3), v_shuffle64x2(v8, v8, 1, 2));
            v10 = v_shuffle64x2(v9, v9, 1, 2);
            v11 = as_f64((uint64_t)v10) - as_f64((uint64_t)v9);
            v12 = v11 * 0.5;
            v13 = v_select64x2(insert128(v10, (uint64_t)-(int32_t)(v12 < 0.0), 0, 64), insert128(v10, as_u64(f64_fma(-0.5, v11, -0.0)), 0, 64), insert128(v10, as_u64(v12), 0, 64));
            v6 = as_f64((uint64_t)v13) + v6;
            v4 = v7;
        } while (((uint64_t)v1 << 4) - 32 != v5);
        v2 = as_u32((float)v6);
    }
    return as_f32(v2);
}
