#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a1c670.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/140006c10.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140117a50.h"
#include "unsorted/140307190.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140810c60.h"
#include "unsorted/140aede00.h"
#include "unsorted/140b83ec0.h"
#include "unsorted/140c14570.h"
#include "unsorted/140cdd0f0.h"
#include "unsorted/140ee3110.h"
#include "unsorted/1417b9080.h"
#include "unsorted/1417f8520.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14546c500.h"

void sub_142a1c670(struct s_142a1c670_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v11, *v18, *v32, *v37, *v45, *v61;
    struct s_142a1c670_33 *v2;
    uint32_t v3, v4, v7, v8, v9, v10, v14, v16, v17, v20, v21, v22, v24, v34, v36, v41, v43, v44, v47,
        v48, v49, v51, v53, v54, v57, v59, v60, v63, v64, v65, v67, v69;
    struct s_142a1c670_35 *v5;
    uint8_t v6;
    uint64_t v12, v13, v23, v25, v29, v38, v39, v40, v50, v55, v56, v66;
    uint128_t v15, v19, v42, v46, v58, v62;
    struct s_142a1c670_37 *v26;
    uint16_t v27;
    struct s_142a1c670_38 *v28, *v30;
    int64_t v31;
    struct s_142a1c670_39 *v33;
    int32_t v35;
    struct s_142a1c670_40 *v52;
    bool v68;
    struct s_142a1cb20_0 *v70;

    v1 = (void *)a6;
    v2 = (struct s_142a1c670_33 *)a1->f0x0_64;
    v3 = a2;
    v4 = *(uint32_u *)(*(uint64_u *)a1->f0x8_64 + 4);
    if (v1 != NULL) {
        v5 = *(ptr_u *)v1;
        if (v5 != NULL) {
            v6 = v5->f0x15_8;
            sub_140004b40(&g_149df78b0);
            if (v4 != 0) {
                v7 = v4;
            } else {
                v7 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
            }
            v8 = v2->f0x13050_32;
            v9 = v6 != 0 ? v7 : 0;
            if (v8 == 0) {
                v10 = 0xffffffff;
                v11 = (void *)v2->f0x13058_64;
                goto L_b43;
            }
            v12 = ((v9 >> 1) ^ (((uint64_t)v9 << 32) | a2)) * 0xff51afd7ed558ccd;
            v13 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
            v11 = (void *)v2->f0x13058_64;
            v14 = (v13 >> 33) ^ v13;
            v15 = (uint8_t)v14 & 0x7f;
            v16 = v14 >> 7;
            for (;;) {
                v17 = v16 & (v8 - 1);
                v18 = v11 + (uint64_t)v17 * 208;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v20 != 0) {
                    v21 = (uint16_t)v20;
                    do {
                        v22 = ctz32(v21);
                        v23 = (uint64_t)v18 + 16 + (uint64_t)v22 * 12;
                        if (*(uint32_u *)v23 == a2 && *(uint32_u *)(v23 + 4) == v9) {
                            v10 = v22 | (v17 << 4);
                            goto L_b43;
                        }
                        v24 = (v21 - 1) & v21;
                        v21 = v24;
                    } while (v21 != 0);
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                    v10 = 0xffffffff;
                    goto L_b43;
                }
                v16 = v17 + 1;
            }
        }
    }
    sub_140004b40(&g_149df78b0);
    if (v4 != 0) {
        v25 = v4;
    } else {
        v25 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
    }
    v26 = (struct s_142a1c670_37 *)sub_14546c500();
    sub_140004b40(&g_149df78b0);
    v27 = v26->f0x13110_16;
    if (v27 == 0) {
        sub_144d9dab0(&g_149df78b0);
        v25 = 0;
        v3 = 0;
    } else {
        v28 = (struct s_142a1c670_38 *)v26->f0x13108_64;
        v29 = v27;
        v30 = v28;
        v31 = v27;
        do {
            v29 = v29 >> 1;
            v32 = (void *)v30 + v29 * 112;
            if (*(int32_u *)v32 < (int32_t)v25) {
                v29 = ~v29 + v31;
                v30 = v32 + 112;
            }
            v31 = v29;
        } while (v31 > 0);
        if ((uint64_t)v30 == (uint64_t)v28 + (uint64_t)v27 * 112) {
            sub_144d9dab0(&g_149df78b0);
            v25 = 0;
            v3 = 0;
        } else if (v30->f0x0_32 != (uint32_t)v25) {
            sub_144d9dab0(&g_149df78b0);
            v25 = 0;
            v3 = 0;
        } else {
            sub_144d9dab0(&g_149df78b0);
            v33 = (struct s_142a1c670_39 *)sub_14546c500();
            sub_140004b40(&g_149df78b0);
            v34 = v33->f0x130f0_32;
            if (v34 == 0) {
                sub_144d9dab0(&g_149df78b0);
            } else {
                v35 = v30->f0xc_32;
                v36 = v30->f0x8_32;
                v37 = (void *)v33->f0x130f8_64;
                v38 = (int64_t)v35 << 32;
                v39 = ((v38 >> 33) ^ (v38 + v36)) * 0xff51afd7ed558ccd;
                v40 = ((v39 >> 33) ^ v39) * 0xc4ceb9fe1a85ec53;
                v41 = (v40 >> 33) ^ v40;
                v42 = (uint8_t)v41 & 0x7f;
                v43 = v41 >> 7;
                for (;;) {
                    v44 = v43 & (v34 - 1);
                    v45 = v37 + (uint64_t)v44 * 656;
                    v46 = *(uint128_t *)v45;
                    v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v47 != 0) {
                        v48 = (uint16_t)v47;
                        do {
                            v49 = ctz32(v48);
                            v50 = (uint64_t)v45 + 16 + (uint64_t)v49 * 40;
                            if (*(uint32_u *)v50 != v36 || *(uint32_u *)(v50 + 4) != (uint32_t)v35) goto continue_142a1c923;
                            v51 = (v44 << 4) | v49;
                            sub_144d9dab0(&g_149df78b0);
                            if (v51 == -1) {
                                v25 = 0;
                                goto L_b32;
                            }
                            v52 = *(ptr_u *)(v37 + (uint64_t)(v51 >> 4) * 656 + (uint64_t)(v49 & 0xf) * 40 + 24);
                            if (v52 == NULL) {
                                v25 = 0;
                                goto L_b32;
                            }
                            if (v52->f0x15_8 != 0) goto L_b32;
                            v25 = 0;
                            goto L_b32;
                        continue_142a1c923:
                            v53 = (v48 - 1) & v48;
                            v48 = v53;
                        } while (v48 != 0);
                    }
                    if (movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0)) != 0) break;
                    v43 = v44 + 1;
                }
                sub_144d9dab0(&g_149df78b0);
            }
            v25 = 0;
        }
    }
L_b32:
    v54 = v2->f0x13050_32;
    if (v54 == 0) {
        v10 = 0xffffffff;
        v11 = (void *)v2->f0x13058_64;
    } else {
        v55 = (((uint32_t)v25 >> 1) ^ (v3 | (v25 << 32))) * 0xff51afd7ed558ccd;
        v11 = (void *)v2->f0x13058_64;
        v56 = ((v55 >> 33) ^ v55) * 0xc4ceb9fe1a85ec53;
        v57 = (v56 >> 33) ^ v56;
        v58 = (uint8_t)v57 & 0x7f;
        v59 = v57 >> 7;
        for (;;) {
            v60 = v59 & (v54 - 1);
            v61 = v11 + (uint64_t)v60 * 208;
            v62 = *(uint128_t *)v61;
            v63 = movemask8x16(v_eq8x16(v62, v_shuffle8x16(v58, v58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v63 != 0) {
                v64 = (uint16_t)v63;
                do {
                    v65 = ctz32(v64);
                    v66 = (uint64_t)v61 + 16 + (uint64_t)v65 * 12;
                    if (*(uint32_u *)v66 == v3 && *(uint32_u *)(v66 + 4) == (uint32_t)v25) {
                        v10 = v65 | (v60 << 4);
                        goto L_b43;
                    }
                    v67 = (v64 - 1) & v64;
                    v64 = v67;
                } while (v64 != 0);
            }
            if (movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0)) != 0) {
                v10 = 0xffffffff;
                break;
            }
            v59 = v60 + 1;
        }
    }
L_b43:
    v68 = v10 != -1;
    v69 = *(uint32_u *)(v68 ? (v68 ? (uint64_t)(v10 >> 4) * 208 + (uint64_t)v11 + (uint64_t)(v10 & 0xf) * 12 + 16 : 0) + 8 : (uint64_t)&g_147bc51c8);
    sub_144d9dab0(&g_149df78b0);
    v70 = (struct s_142a1cb20_0 *)sub_140ee3110(v2, v69);
    if (v70 != NULL) {
        if ((uint8_t)sub_142a1cb20(v70, *(uint8_t *)a1->f0x10_64) == 0) {
            *(uint8_t *)a1->f0x18_64 = 0;
        }
    }
    return;
}

int32_t sub_142a1cb20(struct s_142a1cb20_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v3;

    sub_140004b40(&g_149df78b0);
    v1 = a1->f0x44_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((v1 | 4) == 5) {
        sub_144d9dab0(&g_149df78b0);
        return v2;
    }
    if (a2 == 0) {
        if (v1 != 3) {
            v2 = 0;
            sub_144d9dab0(&g_149df78b0);
            return v2;
        }
        if ((uint8_t)sub_140b85020(a1->f0x3c_8) != 0) {
            v2 = 0;
            sub_144d9dab0(&g_149df78b0);
            return v2;
        }
    } else {
        if (v1 <= 7) {
            if (((uint32_t)196 >> (v1 & 0x1f)) & 1) {
                v2 = 0;
                sub_144d9dab0(&g_149df78b0);
                return v2;
            }
        }
        if ((uint8_t)sub_140b85020(a1->f0x3c_8) != 0) {
            v2 = 0;
            sub_144d9dab0(&g_149df78b0);
            return v2;
        }
        if (v1 != 3) {
            sub_144d9dab0(&g_149df78b0);
            return v2;
        }
    }
    v3 = a1->f0x38_32;
    if ((uint8_t)sub_140810c60(v3, 4) == 0) {
        v2 = (uint32_t)sub_140810c60(v3, 15);
    }
    sub_144d9dab0(&g_149df78b0);
    return v2;
}

int32_t sub_142a1cbc0(struct s_142a1cc70_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_142a1cbc0_32 *v1;
    uint32_t v2;

    sub_140004b40(&g_149df78b0);
    v1 = (struct s_142a1cbc0_32 *)sub_142a1cc10(a1, a2, a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xc_32;
    }
    sub_144d9dab0(&g_149df78b0);
    return v2;
}

void *sub_142a1cc10(struct s_142a1cc70_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_142a1cc70_1 *v1;
    void *v2;

    sub_140004b40(&g_149df78b0);
    v1 = (struct s_142a1cc70_1 *)sub_1417f8520();
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_142a1cc70(a1, v1, a2, a3);
    }
    sub_144d9dab0(&g_149df78b0);
    return v2;
}

uint64_t sub_142a1cc70(struct s_142a1cc70_0 *a1, struct s_142a1cc70_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v3, v8, v10, v11, v14, v15, v16, v18, v21, v24, v25, v28, v29, v30, v31, v33, v34, v37,
        v38, v41, v42, v43, v45, v46, v47;
    int32_t v2;
    void *v4, *v12, *v22, *v26, *v35, *v39;
    uint64_t v5, v6, v7, v17, v19, v32;
    uint128_t v9, v13, v23, v27, v36, v40;
    struct s_142a1cc70_32 *v20;
    bool v44;

    sub_140004b40(&g_149df78b0);
    sub_140004b40(&g_149df78b0);
    v1 = a1->f0x130f0_32;
    if (v1 == 0) {
        sub_144d9dab0(&g_149df78b0);
    } else {
        v2 = a2->f0x4_32;
        v3 = a2->f0x0_32;
        v4 = (void *)a1->f0x130f8_64;
        v5 = (int64_t)v2 << 32;
        v6 = ((v5 >> 33) ^ (v5 + v3)) * 0xff51afd7ed558ccd;
        v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v8 = (v7 >> 33) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & (v1 - 1);
            v12 = v4 + (uint64_t)v11 * 656;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    v17 = (uint64_t)v12 + 16 + (uint64_t)v16 * 40;
                    if (*(uint32_u *)v17 != v3 || *(uint32_u *)(v17 + 4) != (uint32_t)v2) goto continue_142a1cd51;
                    v18 = (v11 << 4) | v16;
                    if (v18 == -1) {
                        sub_144d9dab0(&g_149df78b0);
                        v19 = 0;
                        sub_144d9dab0(&g_149df78b0);
                        return v19;
                    }
                    sub_144d9dab0(&g_149df78b0);
                    v20 = *(ptr_u *)(v4 + (uint64_t)(v18 >> 4) * 656 + (uint64_t)(v16 & 0xf) * 40 + 24);
                    if (v20 == NULL) {
                        v19 = 0;
                        sub_144d9dab0(&g_149df78b0);
                        return v19;
                    }
                    v21 = v20->f0x50_32;
                    if (v21 == 0) {
                        v19 = 0;
                        sub_144d9dab0(&g_149df78b0);
                        return v19;
                    }
                    v22 = (void *)v20->f0x58_64;
                    v23 = (uint8_t)a4 & 0x7f;
                    v24 = a4 >> 7;
                    for (;;) {
                        v25 = v24 & (v21 - 1);
                        v26 = v22 + (uint64_t)v25 * 784;
                        v27 = *(uint128_t *)v26;
                        v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v28 != 0) {
                            v29 = (uint16_t)v28;
                            do {
                                v30 = ctz32(v29);
                                if (*(uint32_u *)(v26 + 16 + v30 * 48) != a4) goto continue_142a1ce0f;
                                v31 = (v25 << 4) | v30;
                                if (v31 == -1) {
                                    v19 = 0;
                                    sub_144d9dab0(&g_149df78b0);
                                    return v19;
                                }
                                v32 = (v30 & 0xf) * 48 + ((uint64_t)v22 + (uint64_t)(v31 >> 4) * 784);
                                v33 = *(uint32_u *)(v32 + 24);
                                if (v33 == 0) {
                                    v34 = 0xffffffff;
                                    v35 = *(ptr_u *)(v32 + 32);
                                } else {
                                    v35 = *(ptr_u *)(v32 + 32);
                                    v36 = (uint8_t)a3 & 0x7f;
                                    v37 = a3 >> 7;
                                    for (;;) {
                                        v38 = v37 & (v33 - 1);
                                        v39 = v35 + (uint64_t)v38 * 528;
                                        v40 = *(uint128_t *)v39;
                                        v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v41 != 0) {
                                            v42 = (uint16_t)v41;
                                            do {
                                                v43 = ctz32(v42);
                                                if (*(uint32_u *)(v39 + 16 + (v43 << 5)) == a3) {
                                                    v34 = v43 | (v38 << 4);
                                                    v44 = v34 == -1;
                                                    v19 = v44 ? 0 : (v44 ? 0 : ((v34 & 0xf) << 5) + ((uint64_t)(v34 >> 4) * 528 + (uint64_t)v35) + 16) + 8;
                                                    sub_144d9dab0(&g_149df78b0);
                                                    return v19;
                                                }
                                                v45 = (v42 - 1) & v42;
                                                v42 = v45;
                                            } while (v42 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) {
                                            v34 = 0xffffffff;
                                            break;
                                        }
                                        v37 = v38 + 1;
                                    }
                                }
                                v44 = v34 == -1;
                                v19 = v44 ? 0 : (v44 ? 0 : ((v34 & 0xf) << 5) + ((uint64_t)(v34 >> 4) * 528 + (uint64_t)v35) + 16) + 8;
                                sub_144d9dab0(&g_149df78b0);
                                return v19;
                            continue_142a1ce0f:
                                v46 = (v29 - 1) & v29;
                                v29 = v46;
                            } while (v29 != 0);
                        }
                        if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) {
                            v19 = 0;
                            sub_144d9dab0(&g_149df78b0);
                            return v19;
                        }
                        v24 = v25 + 1;
                    }
                continue_142a1cd51:
                    v47 = (v15 - 1) & v15;
                    v15 = v47;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                sub_144d9dab0(&g_149df78b0);
                break;
            }
            v10 = v11 + 1;
        }
    }
    v19 = 0;
    sub_144d9dab0(&g_149df78b0);
    return v19;
}

uint64_t sub_142a1cf40(struct s_142a1cf40_0 *a1, struct s_142a1cf40_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v8, v10, v11, v14, v15, v16, v18, v21, v22, v25, v26, v29, v30, v31, v33, v34;
    int32_t v2;
    void *v4, *v12, *v23, *v27;
    uint64_t v5, v6, v7, v17, v19;
    uint128_t v9, v13, v24, v28;
    struct s_142a1cf40_32 *v20;
    bool v32;

    sub_140004b40(&g_149df78b0);
    sub_140004b40(&g_149df78b0);
    v1 = a1->f0x130f0_32;
    if (v1 == 0) {
        sub_144d9dab0(&g_149df78b0);
    } else {
        v2 = a2->f0x4_32;
        v3 = a2->f0x0_32;
        v4 = (void *)a1->f0x130f8_64;
        v5 = (int64_t)v2 << 32;
        v6 = ((v5 >> 33) ^ (v5 + v3)) * 0xff51afd7ed558ccd;
        v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v8 = (v7 >> 33) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & (v1 - 1);
            v12 = v4 + (uint64_t)v11 * 656;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    v17 = (uint64_t)v12 + 16 + (uint64_t)v16 * 40;
                    if (*(uint32_u *)v17 != v3 || *(uint32_u *)(v17 + 4) != (uint32_t)v2) goto continue_142a1d01b;
                    v18 = (v11 << 4) | v16;
                    if (v18 == -1) {
                        sub_144d9dab0(&g_149df78b0);
                        v19 = 0;
                        sub_144d9dab0(&g_149df78b0);
                        return v19;
                    }
                    sub_144d9dab0(&g_149df78b0);
                    v20 = *(ptr_u *)(v4 + (uint64_t)(v18 >> 4) * 656 + (uint64_t)(v16 & 0xf) * 40 + 24);
                    if (v20 == NULL) {
                        v19 = 0;
                        sub_144d9dab0(&g_149df78b0);
                        return v19;
                    }
                    v21 = v20->f0x70_32;
                    if (v21 == 0) {
                        v22 = 0xffffffff;
                        v23 = (void *)v20->f0x78_64;
                    } else {
                        v23 = (void *)v20->f0x78_64;
                        v24 = (uint8_t)a3 & 0x7f;
                        v25 = a3 >> 7;
                        for (;;) {
                            v26 = v25 & (v21 - 1);
                            v27 = v23 + (uint64_t)v26 * 528;
                            v28 = *(uint128_t *)v27;
                            v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v29 != 0) {
                                v30 = (uint16_t)v29;
                                do {
                                    v31 = ctz32(v30);
                                    if (*(uint32_u *)(v27 + 16 + (v31 << 5)) == a3) {
                                        v22 = v31 | (v26 << 4);
                                        v32 = v22 == -1;
                                        v19 = v32 ? 0 : (v32 ? 0 : ((v22 & 0xf) << 5) + ((uint64_t)(v22 >> 4) * 528 + (uint64_t)v23) + 16) + 8;
                                        sub_144d9dab0(&g_149df78b0);
                                        return v19;
                                    }
                                    v33 = (v30 - 1) & v30;
                                    v30 = v33;
                                } while (v30 != 0);
                            }
                            if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
                                v22 = 0xffffffff;
                                break;
                            }
                            v25 = v26 + 1;
                        }
                    }
                    v32 = v22 == -1;
                    v19 = v32 ? 0 : (v32 ? 0 : ((v22 & 0xf) << 5) + ((uint64_t)(v22 >> 4) * 528 + (uint64_t)v23) + 16) + 8;
                    sub_144d9dab0(&g_149df78b0);
                    return v19;
                continue_142a1d01b:
                    v34 = (v15 - 1) & v15;
                    v15 = v34;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                sub_144d9dab0(&g_149df78b0);
                break;
            }
            v10 = v11 + 1;
        }
    }
    v19 = 0;
    sub_144d9dab0(&g_149df78b0);
    return v19;
}

int32_t sub_142a1d170(struct s_142a1cf40_0 *a1, uint32_t a2)
{
    struct s_142a1d170_32 *v1;
    uint32_t v2;

    sub_140004b40(&g_149df78b0);
    v1 = (struct s_142a1d170_32 *)sub_1417b9080(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xc_32;
    }
    sub_144d9dab0(&g_149df78b0);
    return v2;
}

int32_t sub_142a1d1c0(struct s_142a1cf40_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_142a1d1c0_32 *v1;
    uint32_t v2;

    sub_140004b40(&g_149df78b0);
    v1 = (struct s_142a1d1c0_32 *)sub_1417b9080(a1, a2);
    if ((((int32_t)a3 < 0) | (v1 == NULL)) != 0 || v1->f0xc_32 <= a3) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x10_64 + ((uint64_t)a3 << 2));
    }
    sub_144d9dab0(&g_149df78b0);
    return v2;
}

int32_t sub_142a1d220(struct s_142a1d220_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    struct s_142a1d220_33 *v1;
    uint32_t v2, v4, v5, v9, v19, v21, v26, v28, v29, v32, v33, v34, v36, v39, v40, v42, v45, v47, v48,
        v51, v52, v53, v55, v57;
    struct s_142a1d220_34 *v3;
    void *v6, *v7, *v17, *v22, *v30, *v41, *v49;
    uint8_t v8;
    uint64_t v10, v14, v23, v24, v25, v35, v37, v43, v44, v54;
    struct s_142a1d220_35 *v11;
    uint16_t v12;
    struct s_142a1d220_36 *v13, *v15;
    int64_t v16;
    struct s_142a1d220_37 *v18;
    int32_t v20;
    uint128_t v27, v31, v46, v50;
    struct s_142a1d220_38 *v38;
    bool v56;
    struct s_142a1cb20_0 *v58;
    uint8_t local_55;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    sub_140004b40(&g_149df78b0);
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = v1->f0x11b4_32;
    local_54 = v2;
    v3 = (struct s_142a1d220_34 *)sub_142a1cc10(a1, a2, a3);
    v4 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    if (v3 == NULL) {
        sub_144d9dab0(&g_149df78b0);
        return v4;
    }
    v5 = v3->f0xc_32;
    if (v5 == 0) {
        sub_144d9dab0(&g_149df78b0);
        return v4;
    }
    v6 = (void *)v3->f0x10_64;
    local_55 = a4;
    local_50 = (uint64_t)v1 + 4528;
    v7 = v6 + ((uint64_t)v5 << 2);
    local_48 = (uint64_t)v7;
    v8 = a4;
    do {
        v9 = *(uint32_u *)v6;
        sub_140004b40(&g_149df78b0);
        if (v2 != 0) {
            v10 = v2;
        } else {
            v10 = v1->f0x11b4_32;
        }
        v11 = (struct s_142a1d220_35 *)sub_14546c500();
        sub_140004b40(&g_149df78b0);
        v12 = v11->f0x13110_16;
        if (v12 == 0) {
            sub_144d9dab0(&g_149df78b0);
            v10 = 0;
            v9 = 0;
        } else {
            v13 = (struct s_142a1d220_36 *)v11->f0x13108_64;
            v14 = v12;
            v15 = v13;
            v16 = v12;
            do {
                v14 = v14 >> 1;
                v17 = (void *)v15 + v14 * 112;
                if (*(int32_u *)v17 < (int32_t)v10) {
                    v14 = ~v14 + v16;
                    v15 = v17 + 112;
                }
                v16 = v14;
            } while (v16 > 0);
            if ((uint64_t)v15 == (uint64_t)v13 + (uint64_t)v12 * 112) {
                sub_144d9dab0(&g_149df78b0);
                v10 = 0;
                v9 = 0;
            } else if (v15->f0x0_32 != (uint32_t)v10) {
                sub_144d9dab0(&g_149df78b0);
                v10 = 0;
                v9 = 0;
            } else {
                sub_144d9dab0(&g_149df78b0);
                v18 = (struct s_142a1d220_37 *)sub_14546c500();
                sub_140004b40(&g_149df78b0);
                v19 = v18->f0x130f0_32;
                if (v19 == 0) {
                    sub_144d9dab0(&g_149df78b0);
                    v10 = 0;
                } else {
                    v20 = v15->f0xc_32;
                    v21 = v15->f0x8_32;
                    v22 = (void *)v18->f0x130f8_64;
                    v23 = (int64_t)v20 << 32;
                    v24 = ((v23 >> 33) ^ (v23 + v21)) * 0xff51afd7ed558ccd;
                    v25 = ((v24 >> 33) ^ v24) * 0xc4ceb9fe1a85ec53;
                    v26 = (v25 >> 33) ^ v25;
                    v27 = (uint8_t)v26 & 0x7f;
                    v28 = v26 >> 7;
                    for (;;) {
                        v29 = v28 & (v19 - 1);
                        v30 = v22 + (uint64_t)v29 * 656;
                        v31 = *(uint128_t *)v30;
                        v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v32 != 0) {
                            v33 = (uint16_t)v32;
                            do {
                                v34 = ctz32(v33);
                                v35 = (uint64_t)v30 + 16 + (uint64_t)v34 * 40;
                                if (*(uint32_u *)v35 != v21 || *(uint32_u *)(v35 + 4) != (uint32_t)v20) goto continue_142a1d400;
                                v36 = (v29 << 4) | v34;
                                sub_144d9dab0(&g_149df78b0);
                                if (v36 == -1) {
                                    v10 = 0;
                                    v8 = a4;
                                    goto L_b22;
                                }
                                v37 = v34 & 0xf;
                                v38 = *(ptr_u *)(v22 + (uint64_t)(v36 >> 4) * 656 + v37 * 40 + 24);
                                if (v38 == NULL) {
                                    v10 = 0;
                                    v8 = a4;
                                    goto L_b22;
                                }
                                if (v38->f0x15_8 != 0) {
                                    v8 = a4;
                                    goto L_b22;
                                }
                                v10 = 0;
                                v8 = a4;
                                goto L_b22;
                            continue_142a1d400:
                                v39 = (v33 - 1) & v33;
                                v33 = v39;
                            } while (v33 != 0);
                            v8 = v34;
                        }
                        if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
                        v28 = v29 + 1;
                    }
                    sub_144d9dab0(&g_149df78b0);
                    v10 = 0;
                }
                v8 = a4;
            }
        }
    L_b22:
        v40 = a1->f0x13050_32;
        v41 = (void *)a1->f0x13058_64;
        if (v40 == 0) {
            v42 = 0xffffffff;
        } else {
            v43 = (((uint32_t)v10 >> 1) ^ (v9 | (v10 << 32))) * 0xff51afd7ed558ccd;
            v44 = ((v43 >> 33) ^ v43) * 0xc4ceb9fe1a85ec53;
            v45 = (v44 >> 33) ^ v44;
            v46 = (uint8_t)v45 & 0x7f;
            v47 = v45 >> 7;
            for (;;) {
                v48 = v47 & (v40 - 1);
                v49 = v41 + (uint64_t)v48 * 208;
                v50 = *(uint128_t *)v49;
                v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v51 != 0) {
                    v52 = (uint16_t)v51;
                    do {
                        v53 = ctz32(v52);
                        v54 = (uint64_t)v49 + 16 + (uint64_t)v53 * 12;
                        if (*(uint32_u *)v54 == v9 && *(uint32_u *)(v54 + 4) == (uint32_t)v10) {
                            v42 = v53 | (v48 << 4);
                            goto break_b32;
                        }
                        v55 = (v52 - 1) & v52;
                        v52 = v55;
                    } while (v52 != 0);
                }
                if (movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0)) != 0) {
                    v42 = 0xffffffff;
                    break;
                }
                v47 = v48 + 1;
            }
        }
    break_b32:
        v56 = v42 == -1;
        v57 = *(uint32_u *)(v56 ? (uint64_t)&g_147bc51c8 : (v56 ? 0 : (uint64_t)v41 + (uint64_t)(v42 >> 4) * 208 + (uint64_t)(v42 & 0xf) * 12 + 16) + 8);
        sub_144d9dab0(&g_149df78b0);
        v58 = (struct s_142a1cb20_0 *)sub_140ee3110(a1, v57);
        if (v58 == NULL) goto continue_b34;
        if ((uint8_t)sub_142a1cb20(v58, v8) == 0) {
            v4 = 0;
            sub_144d9dab0(&g_149df78b0);
            return v4;
        }
    continue_b34:
        v6 = v6 + 4;
    } while (v6 != v7);
    v4 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(&g_149df78b0);
    return v4;
}
