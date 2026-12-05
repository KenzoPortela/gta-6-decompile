#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141eb3340.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400946a0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140307190.h"
#include "unsorted/140458660.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140810c60.h"
#include "unsorted/140aede00.h"
#include "unsorted/140b21970.h"
#include "unsorted/140c14570.h"
#include "unsorted/140ee3110.h"
#include "unsorted/1419fb9e0.h"
#include "unsorted/141a51120.h"
#include "unsorted/141b7b630.h"
#include "unsorted/142995040.h"
#include "unsorted/1429edfd0.h"
#include "unsorted/1429ee010.h"
#include "unsorted/1429eeb80.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14546c500.h"

void sub_141eb3340(struct s_141eb3340_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_141eb3340_33 *v1;
    uint32_t v2, v3, v7, v14, v16, v21, v23, v24, v27, v28, v29, v31, v33, v34, v35, v39, v41, v42, v45,
        v46, v47, v49, v51, v53, v55, v56, v59, v63, v65, v66, v69, v70, v71, v73, v74;
    uint64_t v4, v9, v18, v19, v20, v30, v37, v38, v48, v60, v61, v62, v72, v76;
    struct s_141eb3340_35 *v5;
    uint16_t v6;
    struct s_141eb3340_36 *v8, *v10;
    int64_t v11;
    void *v12, *v17, *v25, *v36, *v43, *v54, *v57, *v67;
    struct s_141eb3340_37 *v13;
    int32_t v15, v58;
    uint128_t v22, v26, v40, v44, v64, v68;
    struct s_141eb3340_38 *v32;
    bool v50;
    struct class_1463cf220 *v52;
    uint8_t v75;
    uint32_t local_7c;
    uint8_t local_78[24];
    uint8_t local_60[32];

    v1 = (struct s_141eb3340_33 *)a5;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    if (v1 == NULL) {
        v2 = *(uint32_u *)&g_147bc51c8;
    } else if ((uint8_t)sub_1429eebb0(v1, a4) == 0) {
        v2 = *(uint32_u *)&g_147bc51c8;
    } else {
        v3 = v1->f0x4_32;
        local_7c = a3;
        sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
        if (v3 != 0) {
            v4 = v3;
        } else {
            v4 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
        }
        v5 = (struct s_141eb3340_35 *)sub_14546c500();
        sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
        v6 = v5->f0x13110_16;
        if (v6 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
            v4 = 0;
            v7 = 0;
        } else {
            v8 = (struct s_141eb3340_36 *)v5->f0x13108_64;
            v9 = v6;
            v10 = v8;
            v11 = v6;
            do {
                v9 = v9 >> 1;
                v12 = ((char *)((void *)v10)) + v9 * 112;
                if (*(int32_u *)v12 < (int32_t)v4) {
                    v9 = ~v9 + v11;
                    v10 = ((struct s_140307320_34 *)(((char *)(v12)) + 112));
                }
                v11 = v9;
            } while (v11 > 0);
            if ((uint64_t)v10 == (uint64_t)v8 + (uint64_t)v6 * 112) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                v4 = 0;
                v7 = 0;
            } else if (v10->f0x0_32 != (uint32_t)v4) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                v4 = 0;
                v7 = 0;
            } else {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                v13 = (struct s_141eb3340_37 *)sub_14546c500();
                sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
                v14 = v13->f0x130f0_32;
                if (v14 == 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                } else {
                    v15 = v10->f0xc_32;
                    v16 = v10->f0x8_32;
                    v17 = (void *)v13->f0x130f8_64;
                    v18 = (int64_t)v15 << 32;
                    v19 = ((v18 >> 33) ^ (v18 + v16)) * 0xff51afd7ed558ccd;
                    v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
                    v21 = (v20 >> 33) ^ v20;
                    v22 = (uint8_t)v21 & 0x7f;
                    v23 = v21 >> 7;
                    for (;;) {
                        v24 = v23 & (v14 - 1);
                        v25 = ((char *)(v17)) + (uint64_t)v24 * 656;
                        v26 = *(uint128_t *)v25;
                        v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v27 != 0) {
                            v28 = (uint16_t)v27;
                            do {
                                v29 = ctz32(v28);
                                v30 = (uint64_t)v25 + 16 + (uint64_t)v29 * 40;
                                if (*(uint32_u *)v30 != v16 || *(uint32_u *)(v30 + 4) != (uint32_t)v15) goto continue_141eb34fa;
                                v31 = (v24 << 4) | v29;
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                                if (v31 == -1) {
                                    v4 = 0;
                                    v7 = local_7c;
                                    goto L_b21;
                                }
                                v32 = ((struct s_1401004e0_37 *)(*(ptr_u *)(((char *)(v17)) + (uint64_t)(v31 >> 4) * 656 + (uint64_t)(v29 & 0xf) * 40 + 24)));
                                if (v32 == NULL) {
                                    v4 = 0;
                                    v7 = local_7c;
                                    goto L_b21;
                                }
                                if (v32->f0x15_8 != 0) {
                                    v7 = local_7c;
                                    goto L_b21;
                                }
                                v4 = 0;
                                v7 = local_7c;
                                goto L_b21;
                            continue_141eb34fa:
                                v33 = (v28 - 1) & v28;
                                v28 = v33;
                            } while (v28 != 0);
                        }
                        if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
                        v23 = v24 + 1;
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                }
                v4 = 0;
                v7 = local_7c;
            }
        }
    L_b21:
        v34 = a1->f0x13050_32;
        if (v34 == 0) {
            v35 = 0xffffffff;
            v36 = (void *)a1->f0x13058_64;
        } else {
            v37 = (((uint32_t)v4 >> 1) ^ (v7 | (v4 << 32))) * 0xff51afd7ed558ccd;
            v36 = (void *)a1->f0x13058_64;
            v38 = ((v37 >> 33) ^ v37) * 0xc4ceb9fe1a85ec53;
            v39 = (v38 >> 33) ^ v38;
            v40 = (uint8_t)v39 & 0x7f;
            v41 = v39 >> 7;
            for (;;) {
                v42 = v41 & (v34 - 1);
                v43 = ((char *)(v36)) + (uint64_t)v42 * 208;
                v44 = *(uint128_t *)v43;
                v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v45 != 0) {
                    v46 = (uint16_t)v45;
                    do {
                        v47 = ctz32(v46);
                        v48 = (uint64_t)v43 + 16 + (uint64_t)v47 * 12;
                        if (*(uint32_u *)v48 == v7 && *(uint32_u *)(v48 + 4) == (uint32_t)v4) {
                            v35 = v47 | (v42 << 4);
                            goto break_b31;
                        }
                        v49 = (v46 - 1) & v46;
                        v46 = v49;
                    } while (v46 != 0);
                }
                if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) {
                    v35 = 0xffffffff;
                    break;
                }
                v41 = v42 + 1;
            }
        }
    break_b31:
        v50 = v35 != -1;
        v51 = *(uint32_u *)(v50 ? (v50 ? (uint64_t)(v35 >> 4) * 208 + (uint64_t)v36 + (uint64_t)(v35 & 0xf) * 12 + 16 : 0) + 8 : (uint64_t)&g_147bc51c8);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
        if (v51 == -1) {
            v2 = *(uint32_u *)&g_147bc51c8;
        } else {
            v52 = (struct class_1463cf220 *)sub_140ee3110(a1, v51);
            v53 = v52->f0x44_32;
            if (v53 == 2 || v53 == 7 || (v53 & 0xfffffffb) == 3) {
                v2 = v51;
            } else {
                if ((uint8_t)sub_1429edfd0(v52->f0x28_32) != 0) {
                    if ((uint8_t)sub_140810c60(v52->f0x38_32, 8) == 0) {
                        v2 = v51;
                        goto L_b58;
                    }
                }
                v54 = (void *)a6;
                if (v54 == NULL) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
                    v55 = a1->f0x130f0_32;
                    if (v55 == 0) {
                        v56 = 0xffffffff;
                        v57 = (void *)a1->f0x130f8_64;
                    } else {
                        v58 = v1->f0x4_32;
                        v59 = v1->f0x0_32;
                        v60 = (int64_t)v58 << 32;
                        v61 = ((v60 >> 33) ^ (v60 + v59)) * 0xff51afd7ed558ccd;
                        v57 = (void *)a1->f0x130f8_64;
                        v62 = ((v61 >> 33) ^ v61) * 0xc4ceb9fe1a85ec53;
                        v63 = (v62 >> 33) ^ v62;
                        v64 = (uint8_t)v63 & 0x7f;
                        v65 = v63 >> 7;
                        for (;;) {
                            v66 = v65 & (v55 - 1);
                            v67 = ((char *)(v57)) + (uint64_t)v66 * 656;
                            v68 = *(uint128_t *)v67;
                            v69 = movemask8x16(v_eq8x16(v68, v_shuffle8x16(v64, v64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v69 != 0) {
                                v70 = (uint16_t)v69;
                                do {
                                    v71 = ctz32(v70);
                                    v72 = (uint64_t)v67 + 16 + (uint64_t)v71 * 40;
                                    if (*(uint32_u *)v72 == v59 && *(uint32_u *)(v72 + 4) == (uint32_t)v58) {
                                        v56 = v71 | (v66 << 4);
                                        goto break_b52;
                                    }
                                    v73 = (v70 - 1) & v70;
                                    v70 = v73;
                                } while (v70 != 0);
                            }
                            if (movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0)) != 0) {
                                v56 = 0xffffffff;
                                break;
                            }
                            v65 = v66 + 1;
                        }
                    }
                break_b52:
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                    if (v56 == -1) {
                        v2 = *(uint32_u *)&g_147bc51c8;
                        goto L_b58;
                    }
                    v54 = (void *)((v56 != -1 ? (uint64_t)(v56 >> 4) * 656 + (uint64_t)v57 + (uint64_t)(v56 & 0xf) * 40 + 16 : 0) + 8);
                }
                if (a7 == 0) {
                    if (sub_1429eec20(a1, local_7c, a4, v54) == 0) {
                        ((struct class_1463cf220 *)(v52))->vf10(0);
                        v2 = v51;
                        goto L_b58;
                    }
                }
                sub_1429ee010(v52, v1->f0x4_32, a4);
                ((struct class_1463cf220 *)(v52))->vf10(2);
                v74 = local_7c;
                v75 = *(uint8_t *)(*(uint64_u *)v54 + 20);
                *(ptr_u *)local_78 = a1;
                *(uint32_u *)&local_78[8] = v51;
                *(uint32_u *)&local_78[12] = v74;
                *(uint32_u *)&local_78[16] = a4;
                *(uint32_u *)&local_78[20] = v1->f0x4_32;
                *(ptr_u *)local_60 = local_78;
                *(ptr_u *)&local_60[8] = (void *)sub_1429eee90;
                *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                ((__regs_t (*)(FD_ANYARGS))sub_141a51120)(local_60, 9, v75 ^ 1,   &v76);
                ((struct class_14639cab0 *)((struct class_14639cab0 *)v52))->vf43(((void *)(v76)));
                sub_14299d3e0(v52, 0);
                v2 = v51;
            }
        }
    }
L_b58:
    *(uint32_u *)a2 = v2;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
    return;
}
