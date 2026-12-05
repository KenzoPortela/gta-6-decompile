#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427427b0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140008d40.h"
#include "unsorted/140014c60.h"
#include "unsorted/140018d40.h"
#include "unsorted/14003ba20.h"
#include "unsorted/14016d020.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/14047eb00.h"
#include "unsorted/140a7c620.h"
#include "unsorted/141ddd560.h"
#include "unsorted/141deddc0.h"
#include "unsorted/14221b0f0.h"
#include "unsorted/1428d4d50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db8ed0.h"

struct s_1401bd1f0_0 *sub_1427427b0(struct s_1401bd1f0_0 *a1, struct s_1427427b0_1 *a2, struct s_1427427b0_2 *a3)
{
    void *v1, *v4, *v11, *v12, *v17, *v20;
    struct s_1427427b0_32 *v2;
    uint64_t v3, v13, v15, v19;
    uint32_t v5, v6, v7, v10, v14, v16, v18;
    int8_t v8, v9;
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[17];

    if ((int8_t)a2->f0xf_8 < 0) {
        *(uint128_u *)a1 = *(uint128_u *)a2;
    } else {
        sub_1401bd1f0(a1, a2->f0x0_64, a2->f0x8_16);
    }
    v1 = (void *)a1 + 16;
    *(ptr_u *)&local_78[24] = v1;
    sub_1401bd1f0(v1, 0, 0);
    v2 = *(ptr_u *)&g_14abcd238;
    v3 = sub_142742a60((void *)v2 + 32, a2);
    v4 = (void *)v2->f0x28_64;
    v5 = v2->f0x20_32 << 4;
    if ((uint32_t)v3 == -1) {
        v6 = v5;
    } else if ((uint32_t)v3 != v5) {
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)((uint32_t)v3 >> 4) * 528 + ((uint32_t)v3 & 0xf)))) {
                v6 = v3;
                break;
            }
            v7 = (uint32_t)v3 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v3 = v7;
        }
    } else {
        v6 = v3;
    }
    if ((int8_t)a3->f0xf_8 < 0) {
        *(uint128_t *)local_78 = *(uint128_u *)a3;
    } else {
        sub_1401bd1f0(local_78, a3->f0x0_64, a3->f0x8_16);
    }
    if ((uint8_t)sub_1428d7b70(local_78, &g_146789896) == 0) {
        if ((uint8_t)sub_1428d7b70(local_78, &g_146786225) == 0) goto L_b23;
    }
    v8 = a3->f0xf_8;
    v9 = *(uint8_t *)&local_78[15];
    v10 = (v8 < 0 ? (uint32_t)(uint8_t)v8 & 0x7f : (uint32_t)a3->f0x8_16) - 1;
    if (v10 > 15 || (v9 < 0 ? (uint32_t)(uint8_t)v9 & 0x70 : (uint32_t)*(uint16_u *)&local_78[8]) < 16) {
        if (v9 < 0) {
            *(uint8_t *)&local_78[15] = (uint8_t)v10 | 0x80;
            *(uint8_t *)(local_98 + v10 + 32) = 0;
        } else {
            *(uint16_u *)&local_78[8] = v10;
            v11 = *(ptr_u *)local_78;
            if (v11 != NULL) {
                *(uint8_t *)(v11 + (uint16_t)v10) = 0;
            }
        }
    } else {
        v12 = *(ptr_u *)local_78;
        *(uint64_u *)&local_58[7] = 0;
        *(uint64_u *)local_58 = 0;
        memcpy(local_58, v12, v10);
        if (v12 == NULL) {
            sub_1401bd1f0(local_78, local_58, v10);
        } else {
            sub_144d9c130(v12);
            sub_1401bd1f0(local_78, local_58, v10);
        }
    }
L_b23:
    v13 = (uint64_t)v4 + (uint64_t)(v6 >> 4) * 528 + ((v6 & 0xf) << 5);
    if (v13 != (uint64_t)(v2->f0x20_32 & 0xfffffff) * 528 + v2->f0x28_64) {
        sub_14047eb00(*(uint64_u *)&local_78[24], v13 + 32);
    }
    sub_142742ba0((void *)v2 + 32, local_58, a2);
    v14 = *(uint32_u *)&local_58[12];
    if (*(uint8_t *)&local_58[16] == 0) {
        v15 = v14 >> 4;
        v16 = v14 & 0xf;
        v17 = *(ptr_u *)local_58;
    } else {
        v17 = *(ptr_u *)local_58;
        v18 = v14 & 0xf;
        v15 = v14 >> 4;
        v19 = (v18 << 5) + (v15 * 528 + (uint64_t)v17);
        v20 = (void *)(v19 + 16);
        if ((int8_t)a2->f0xf_8 < 0) {
            *(uint128_u *)v20 = *(uint128_u *)a2;
        } else {
            sub_1401bd1f0(v20, a2->f0x0_64, a2->f0x8_16);
        }
        sub_1401bd1f0(v19 + 32, 0, 0);
        v16 = v18;
    }
    sub_14047eb00(v17 + v15 * 528 + (v16 << 5) + 32, local_78);
    sub_1403c9020(local_78);
    return a1;
}

int32_t sub_142742a60(struct s_142742a60_0 *a1, struct s_142742a60_1 *a2)
{
    int8_t v1, v6, v17;
    struct s_142742a60_1 *v2;
    bool v3;
    uint64_t v4;
    void *v5, *v11, *v16;
    uint32_t v7, v9, v10, v13, v14, v15, v18, v19;
    uint128_t v8, v12;

    if (a1->f0x0_32 == 0) {
        return 0xffffffff;
    }
    v1 = a2->f0xf_8;
    v2 = (struct s_142742a60_1 *)a2->f0x0_64;
    v3 = v1 < 0;
    v4 = sub_144db9200(v3 ? (uint64_t)a2 : (v2 != NULL ? (uint64_t)v2 : (uint64_t)&g_14678d1bb), v3 ? (uint64_t)((uint32_t)(uint8_t)v1 & 0x7f) : (uint64_t)a2->f0x8_16);
    v5 = (void *)a1->f0x8_64;
    v6 = a2->f0xf_8;
    v7 = a1->f0x0_32 - 1;
    v8 = (uint8_t)v4 & 0x7f;
    v9 = v6 < 0 ? (uint32_t)(uint8_t)v6 & 0x7f : (uint32_t)a2->f0x8_16;
    v10 = ((uint32_t)v4 >> 7) & v7;
    for (;;) {
        v11 = v5 + (uint64_t)v10 * 528;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                v16 = v11 + 16 + (v15 << 5);
                v17 = *(uint8_t *)(v16 + 15);
                if ((v17 < 0 ? (uint32_t)(uint8_t)v17 & 0x7f : (uint32_t)*(uint16_u *)(v16 + 8)) == 0 || v9 == 0) goto continue_142742b4f;
                if ((uint8_t)sub_14221cc00(v16, a2) != 0) {
                    return v15 | (v10 << 4);
                }
            continue_142742b4f:
                v18 = (v14 - 1) & v14;
                v14 = v18;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            v19 = 0xffffffff;
            break;
        }
        v10 = (v10 + 1) & v7;
    }
    return v19;
}

uint64_t sub_142742ba0(struct s_142742ba0_0 *a1, struct s_142742ba0_1 *a2, struct s_142742ba0_2 *a3)
{
    uint32_t v1, v7, v8, v10, v12, v15, v16, v17, v20, v21, v22, v23, v24, v25, v26, v27, v29, v30, v31,
        v32, v51, v55, v56;
    void *v2, *v13, *v18, *v28, *v42, *v44, *v50, *v53, *v57, *v58;
    int8_t v3, v11, v19, v46;
    struct s_142742ba0_2 *v4;
    bool v5, v48;
    uint64_t v6, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v49, v52;
    uint8_t v9;
    uint128_t v14, v54;
    struct s_1403c9020_0 *v45, *v47;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;

    for (;;) {
        if (a1->f0x0_32 == 0) {
            v1 = 0;
            v2 = (void *)a1->f0x8_64;
        } else {
            v3 = a3->f0xf_8;
            v4 = (struct s_142742ba0_2 *)a3->f0x0_64;
            v5 = v3 < 0;
            v6 = sub_144db9200(v5 ? (uint64_t)a3 : (v4 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v4), v5 ? (uint64_t)((uint32_t)(uint8_t)v3 & 0x7f) : (uint64_t)a3->f0x8_16);
            v7 = a1->f0x0_32;
            v8 = a3->f0x8_16;
            v2 = (void *)a1->f0x8_64;
            v9 = (uint8_t)v6 & 0x7f;
            local_ac = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | v9;
            v10 = v7 - 1;
            local_b0 = v10;
            v11 = a3->f0xf_8;
            v12 = ((uint32_t)v6 >> 7) & v10;
            for (;;) {
                v13 = v2 + (uint64_t)v12 * 528;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        v18 = v13 + 16 + (v17 << 5);
                        v19 = *(uint8_t *)(v18 + 15);
                        if ((v19 < 0 ? (uint32_t)(uint8_t)v19 & 0x7f : (uint32_t)*(uint16_u *)(v18 + 8)) == 0 || (v11 < 0 ? (uint32_t)(uint8_t)v11 & 0x7f : v8) == 0) goto continue_b8;
                        if ((uint8_t)sub_14221cc00(v18, a3) == 0) goto continue_b8;
                        v20 = v17 | (v12 << 4);
                        v21 = v7 << 4;
                        if (v20 != v21) {
                            v22 = v20;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v22 >> 4) * 528 + (v22 & 0xf)))) break;
                                v23 = v22 + 1;
                                if (v21 == v23) {
                                    v22 = v21;
                                    break;
                                }
                                v22 = v23;
                            }
                        } else {
                            v22 = v20;
                        }
                        a2->f0x8_32 = v21;
                        a2->f0xc_32 = v22;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return (uint64_t)a2;
                    continue_b8:
                        v24 = (v16 - 1) & v16;
                        v16 = v24;
                    } while (v16 != 0);
                }
                v25 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
                if (v25 != 0) break;
                v12 = (v12 + 1) & v10;
            }
            if (a1->f0x4_32 != v7 * 1392 / 100) {
                v26 = ctz32(v25);
                v27 = (v12 << 4) | v26;
                *(uint8_t *)(v13 + v26) = v9;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v28 = (void *)a1->f0x8_64;
                v29 = a1->f0x0_32 << 4;
                if (v27 == v29) {
                    v30 = v27;
                } else {
                    v30 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v30 >> 4) * 528 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v29 == v31) {
                            v30 = v29;
                            break;
                        }
                        v30 = v31;
                    }
                }
                a2->f0x0_64 = (uint64_t)v28;
                a2->f0x8_32 = v29;
                a2->f0xc_32 = v30;
                a2->f0x10_8 = 1;
                a2 = (struct s_142742ba0_1 *)(uint64_t)v29;
                break;
            }
            v1 = v7;
        }
        local_b8 = (uint64_t)v2;
        v32 = (v1 * 1392 / 100) << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 >> 4) * 528;
        v40 = sub_144d9c140(16, v39);
        a1->f0x8_64 = v40;
        a1->f0x0_32 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)((void *)(v40 + v41) + 8) = 0x8080808080808080;
            v41 = v41 + 528;
        } while (v39 != v41);
        if (v1 != 0) {
            v42 = v2;
            do {
                v43 = 0;
                do {
                    v44 = v42 + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b24;
                    v45 = v42 + 16 + (v43 << 5);
                    v46 = *(uint8_t *)((void *)v45 + 15);
                    v47 = *(ptr_u *)v45;
                    v48 = v46 < 0;
                    v49 = sub_144db9200(v48 ? (uint64_t)v45 : (v47 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v47), v48 ? (uint64_t)((uint32_t)(uint8_t)v46 & 0x7f) : (uint64_t)*(uint16_u *)((void *)v45 + 8));
                    v50 = (void *)a1->f0x8_64;
                    v51 = a1->f0x0_32 - 1;
                    v52 = ((uint32_t)v49 >> 7) & v51;
                    for (;;) {
                        v53 = v50 + v52 * 528;
                        v54 = *(uint128_t *)v53;
                        v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                        if (v55 != 0) break;
                        v52 = ((uint32_t)v52 + 1) & v51;
                    }
                    v56 = ctz32(v55);
                    v57 = (void *)v45 + 16;
                    *(uint8_t *)(v53 + v56) = (uint8_t)v49 & 0x7f;
                    v58 = v53 + (v56 << 5);
                    *(uint128_u *)(v58 + 16) = *(uint128_u *)v45;
                    *(uint128_u *)v45 = 0;
                    *(uint128_u *)(v58 + 32) = *(uint128_u *)v57;
                    *(uint128_u *)v57 = 0;
                    *(uint8_t *)v44 = 128;
                    sub_1403c9020(v57);
                    sub_1403c9020(v45);
                continue_b24:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v42 = v42 + 528;
            } while ((uint64_t)v42 != (uint64_t)v1 * 528 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return (uint64_t)a2;
}

void sub_142742ff0(struct s_142742ff0_0 *a1)
{
    int8_t v1, v17;
    struct s_142742ff0_32 *v2, *v6;
    struct s_1403c9020_0 *v3;
    uint32_t v4, v5, v7, v13, v14, v21, v22, v35, v36, v47, v49, v51;
    uint64_t v8, v10, v16, v20, v23, v24, v26, v28, v30, v37, v44, v45, v46, v48, v52;
    void *v9, *v11, *v25, *v27, *v29, *v31, *v32, *v33, *v38, *v39, *v40, *v41, *v42, *v43, *v50, *v53;
    uint128_t v12, v34;
    struct s_142742ff0_33 *v15, *v18;
    bool v19;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[17];

    v1 = a1->f0x1f_8;
    v2 = *(ptr_u *)&g_14abcd238;
    v3 = (void *)a1 + 16;
    if ((v1 < 0 ? (uint32_t)(uint8_t)v1 & 0x7f : (uint32_t)a1->f0x18_16) == 0) {
        v4 = (uint32_t)sub_142742a60((void *)v2 + 32, a1);
        if (v4 == -1) {
            sub_1403c9020(v3);
            sub_1403c9020(a1); return;
        }
        local_80 = (uint64_t)v3;
        local_78 = (uint64_t)a1;
        v5 = v4 >> 4;
        *(uint32_u *)local_90 = v4 & 0xf;
        local_88 = (uint64_t)v2;
        v6 = v2;
        v7 = v5;
        for (;;) {
            v8 = v5;
            v9 = (void *)v6->f0x28_64;
            v10 = v8 * 528;
            v11 = v9 + v10;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
            v14 = v13 == 0 ? 16 : ctz32(v13);
            if (v5 != v7) {
                if (v14 == 0) break;
                v15 = v11 + 16;
                v16 = 0;
                for (;;) {
                    v17 = v15->f0xf_8;
                    v18 = (struct s_142742ff0_33 *)v15->f0x0_64;
                    v19 = v17 < 0;
                    v20 = sub_144db9200(v19 ? (uint64_t)v15 : (v18 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v18), v19 ? (uint64_t)((uint32_t)(uint8_t)v17 & 0x7f) : (uint64_t)v15->f0x8_16);
                    v21 = v2->f0x20_32;
                    v22 = (v21 - 1) & ((uint32_t)v20 >> 7);
                    if (v7 - v22 + (v7 < v22 ? v21 : 0) <= (v5 >= v22 ? 0 : v21) + (v5 - v22)) break;
                    v16 = v16 + 1;
                    if (v14 == v16) {
                        v23 = v14;
                        v6 = (struct s_142742ff0_32 *)local_88;
                        goto L_b17;
                    }
                    v15 = (void *)v15 + 32;
                }
                v24 = *(uint32_u *)local_90;
                v25 = *(ptr_u *)(local_88 + 40);
                v26 = (uint64_t)v7 * 528 + (uint64_t)v25;
                v27 = v25 + v10;
                *(uint8_t *)(v24 + v26) = *(uint8_t *)(v27 + v16);
                v28 = (v24 << 5) + v26;
                v29 = (void *)(v28 + 16);
                *(ptr_u *)local_90 = v29;
                sub_1403c9020(v29);
                v30 = (v16 << 5) + (uint64_t)v27;
                v31 = (void *)(v30 + 16);
                v32 = (void *)(v28 + 32);
                v6 = (struct s_142742ff0_32 *)local_88;
                *(uint128_u *)*(uint64_u *)local_90 = *(uint128_u *)v31;
                *(uint128_u *)v31 = 0;
                sub_1403c9020(v32);
                v33 = (void *)(v30 + 32);
                *(uint128_u *)v32 = *(uint128_u *)v33;
                *(uint128_u *)v33 = 0;
                v11 = (void *)(v6->f0x28_64 + v10);
                v34 = *(uint128_t *)v11;
                v35 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                v23 = v35 == 0 ? 16 : ctz32(v35);
            } else {
                v23 = v14;
                v16 = *(uint32_u *)local_90;
            }
            v36 = v23 - 1;
            if (v36 != (uint32_t)v16) {
                *(uint32_u *)local_90 = v36;
                v37 = (uint32_t)v16;
                *(uint8_t *)(v11 + v37) = *(uint8_t *)(v11 + v36);
                v38 = v11 + (v37 << 5);
                v39 = v38 + 16;
                sub_1403c9020(v39);
                v40 = v11 + ((uint64_t)v36 << 5);
                v41 = v40 + 16;
                *(uint128_u *)v39 = *(uint128_u *)v41;
                v42 = v38 + 32;
                v6 = (struct s_142742ff0_32 *)local_88;
                *(uint128_u *)v41 = 0;
                sub_1403c9020(v42);
                v43 = v40 + 32;
                *(uint128_u *)v42 = *(uint128_u *)v43;
                *(uint128_u *)v43 = 0;
                v7 = v8;
            } else {
                *(uint32_u *)local_90 = v16;
                v7 = v8;
            }
        L_b17:
            if ((uint32_t)v23 != 16) {
                v9 = (void *)v6->f0x28_64;
                break;
            }
            v5 = (v5 + 1) & (v2->f0x20_32 - 1);
        }
        v44 = (uint64_t)v7 * 528 + (uint64_t)v9;
        v45 = *(uint32_u *)local_90;
        *(uint8_t *)(v45 + v44) = 128;
        v46 = (v45 << 5) + v44;
        sub_1403c9020(v46 + 32);
        sub_1403c9020(v46 + 16);
        v6->f0x24_32 = v6->f0x24_32 - 1;
        v3 = (struct s_1403c9020_0 *)local_80;
        a1 = (struct s_142742ff0_0 *)local_78;
    } else {
        sub_142742ba0((void *)v2 + 32, local_70, a1);
        v47 = *(uint32_u *)&local_70[12];
        if (*(uint8_t *)&local_70[16] == 0) {
            v48 = v47 >> 4;
            v49 = v47 & 0xf;
            v50 = *(ptr_u *)local_70;
        } else {
            v50 = *(ptr_u *)local_70;
            v51 = v47 & 0xf;
            v48 = v47 >> 4;
            v52 = (v51 << 5) + (v48 * 528 + (uint64_t)v50);
            v53 = (void *)(v52 + 16);
            if ((int8_t)a1->f0xf_8 < 0) {
                *(uint128_u *)v53 = *(uint128_u *)a1;
            } else {
                sub_1401bd1f0(v53, a1->f0x0_64, a1->f0x8_16);
            }
            sub_1401bd1f0(v52 + 32, 0, 0);
            v49 = v51;
        }
        sub_14047eb00(v50 + v48 * 528 + (v49 << 5) + 32, v3);
    }
    sub_1403c9020(v3);
    sub_1403c9020(a1); return;
}
