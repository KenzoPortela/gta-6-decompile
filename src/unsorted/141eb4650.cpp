#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141eb4650.h"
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
#include "unsorted/1417f8520.h"
#include "unsorted/1419fb9e0.h"
#include "unsorted/141a51120.h"
#include "unsorted/141b7b630.h"
#include "unsorted/142995040.h"
#include "unsorted/1429ee010.h"
#include "unsorted/1429eeb80.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14546c500.h"

void sub_141eb4650(struct s_141eb4650_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_141eb4650_33 *v1, *v2;
    uint32_t v3, v4, v8, v15, v17, v22, v24, v25, v28, v29, v30, v32, v34, v35, v36, v40, v42, v43, v46,
        v47, v48, v50, v52, v56, v57, v60, v64, v66, v67, v70, v71, v72, v74, v77;
    uint64_t v5, v10, v19, v20, v21, v31, v38, v39, v49, v54, v61, v62, v63, v73, v75, v79, v80;
    struct s_141eb4650_35 *v6;
    uint16_t v7;
    struct s_141eb4650_36 *v9, *v11;
    int64_t v12;
    void *v13, *v18, *v26, *v37, *v44, *v55, *v58, *v68;
    struct s_141eb4650_37 *v14;
    int32_t v16, v59;
    uint128_t v23, v27, v41, v45, v65, v69;
    struct s_141eb4650_38 *v33;
    bool v51;
    struct class_1463cf220 *v53, *v76;
    uint8_t v78;
    uint32_t local_7c;
    uint8_t local_78[24];
    uint8_t local_60[32];

    v1 = (struct s_141eb4650_33 *)a5;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
    if (v1 != NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_141eb4650_33 *)sub_1417f8520();
        if (v2 == NULL) {
            v3 = *(uint32_u *)&g_147bc51c8;
            goto L_b59;
        }
    }
    if ((uint8_t)sub_1429eebb0(v2, a4) == 0) {
        v3 = *(uint32_u *)&g_147bc51c8;
    } else {
        local_7c = a3;
        v4 = v1->f0x4_32;
        sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
        if (v4 != 0) {
            v5 = v4;
        } else {
            v5 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
        }
        v6 = (struct s_141eb4650_35 *)sub_14546c500();
        sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
        v7 = v6->f0x13110_16;
        if (v7 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
            v5 = 0;
            v8 = 0;
        } else {
            v9 = (struct s_141eb4650_36 *)v6->f0x13108_64;
            v10 = v7;
            v11 = v9;
            v12 = v7;
            do {
                v10 = v10 >> 1;
                v13 = ((char *)((void *)v11)) + v10 * 112;
                if (*(int32_u *)v13 < (int32_t)v5) {
                    v10 = ~v10 + v12;
                    v11 = ((struct s_140307320_34 *)(((char *)(v13)) + 112));
                }
                v12 = v10;
            } while (v12 > 0);
            if ((uint64_t)v11 == (uint64_t)v9 + (uint64_t)v7 * 112) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                v5 = 0;
                v8 = 0;
            } else if (v11->f0x0_32 != (uint32_t)v5) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                v5 = 0;
                v8 = 0;
            } else {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                v14 = (struct s_141eb4650_37 *)sub_14546c500();
                sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
                v15 = v14->f0x130f0_32;
                if (v15 == 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                } else {
                    v16 = v11->f0xc_32;
                    v17 = v11->f0x8_32;
                    v18 = (void *)v14->f0x130f8_64;
                    v19 = (int64_t)v16 << 32;
                    v20 = ((v19 >> 33) ^ (v19 + v17)) * 0xff51afd7ed558ccd;
                    v21 = ((v20 >> 33) ^ v20) * 0xc4ceb9fe1a85ec53;
                    v22 = (v21 >> 33) ^ v21;
                    v23 = (uint8_t)v22 & 0x7f;
                    v24 = v22 >> 7;
                    for (;;) {
                        v25 = v24 & (v15 - 1);
                        v26 = ((char *)(v18)) + (uint64_t)v25 * 656;
                        v27 = *(uint128_t *)v26;
                        v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v28 != 0) {
                            v29 = (uint16_t)v28;
                            do {
                                v30 = ctz32(v29);
                                v31 = (uint64_t)v26 + 16 + (uint64_t)v30 * 40;
                                if (*(uint32_u *)v31 != v17 || *(uint32_u *)(v31 + 4) != (uint32_t)v16) goto continue_141eb4819;
                                v32 = (v25 << 4) | v30;
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                                if (v32 == -1) {
                                    v5 = 0;
                                    v8 = local_7c;
                                    goto L_b22;
                                }
                                v33 = ((struct s_1401004e0_37 *)(*(ptr_u *)(((char *)(v18)) + (uint64_t)(v32 >> 4) * 656 + (uint64_t)(v30 & 0xf) * 40 + 24)));
                                if (v33 == NULL) {
                                    v5 = 0;
                                    v8 = local_7c;
                                    goto L_b22;
                                }
                                if (v33->f0x15_8 != 0) {
                                    v8 = local_7c;
                                    goto L_b22;
                                }
                                v5 = 0;
                                v8 = local_7c;
                                goto L_b22;
                            continue_141eb4819:
                                v34 = (v29 - 1) & v29;
                                v29 = v34;
                            } while (v29 != 0);
                        }
                        if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
                        v24 = v25 + 1;
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                }
                v5 = 0;
                v8 = local_7c;
            }
        }
    L_b22:
        v35 = a1->f0x13050_32;
        if (v35 == 0) {
            v36 = 0xffffffff;
            v37 = (void *)a1->f0x13058_64;
        } else {
            v38 = (((uint32_t)v5 >> 1) ^ (v8 | (v5 << 32))) * 0xff51afd7ed558ccd;
            v37 = (void *)a1->f0x13058_64;
            v39 = ((v38 >> 33) ^ v38) * 0xc4ceb9fe1a85ec53;
            v40 = (v39 >> 33) ^ v39;
            v41 = (uint8_t)v40 & 0x7f;
            v42 = v40 >> 7;
            for (;;) {
                v43 = v42 & (v35 - 1);
                v44 = ((char *)(v37)) + (uint64_t)v43 * 208;
                v45 = *(uint128_t *)v44;
                v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v46 != 0) {
                    v47 = (uint16_t)v46;
                    do {
                        v48 = ctz32(v47);
                        v49 = (uint64_t)v44 + 16 + (uint64_t)v48 * 12;
                        if (*(uint32_u *)v49 == v8 && *(uint32_u *)(v49 + 4) == (uint32_t)v5) {
                            v36 = v48 | (v43 << 4);
                            goto break_b32;
                        }
                        v50 = (v47 - 1) & v47;
                        v47 = v50;
                    } while (v47 != 0);
                }
                if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) {
                    v36 = 0xffffffff;
                    break;
                }
                v42 = v43 + 1;
            }
        }
    break_b32:
        v51 = v36 != -1;
        v52 = *(uint32_u *)(v51 ? (v51 ? (uint64_t)(v36 >> 4) * 208 + (uint64_t)v37 + (uint64_t)(v36 & 0xf) * 12 + 16 : 0) + 8 : (uint64_t)&g_147bc51c8);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
        if (v52 == -1) {
            v3 = *(uint32_u *)&g_147bc51c8;
        } else {
            v53 = (struct class_1463cf220 *)sub_140ee3110(a1, v52);
            if (v53 != NULL) {
                if ((uint8_t)sub_140810c60(v53->f0x38_32, 8) == 0) {
                    v54 = 13;
                    sub_14299d3e0(v53, v54);
                    v3 = v52;
                    goto L_b59;
                }
                if ((v53->f0x44_32 & 0xfffffffb) == 3) {
                    v3 = v52;
                    goto L_b59;
                }
            }
            v55 = (void *)a6;
            if (v55 == NULL) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_149df78b0)));
                v56 = a1->f0x130f0_32;
                if (v56 == 0) {
                    v57 = 0xffffffff;
                    v58 = (void *)a1->f0x130f8_64;
                } else {
                    v59 = v2->f0x4_32;
                    v60 = v2->f0x0_32;
                    v61 = (int64_t)v59 << 32;
                    v62 = ((v61 >> 33) ^ (v61 + v60)) * 0xff51afd7ed558ccd;
                    v58 = (void *)a1->f0x130f8_64;
                    v63 = ((v62 >> 33) ^ v62) * 0xc4ceb9fe1a85ec53;
                    v64 = (v63 >> 33) ^ v63;
                    v65 = (uint8_t)v64 & 0x7f;
                    v66 = v64 >> 7;
                    for (;;) {
                        v67 = v66 & (v56 - 1);
                        v68 = ((char *)(v58)) + (uint64_t)v67 * 656;
                        v69 = *(uint128_t *)v68;
                        v70 = movemask8x16(v_eq8x16(v69, v_shuffle8x16(v65, v65, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v70 != 0) {
                            v71 = (uint16_t)v70;
                            do {
                                v72 = ctz32(v71);
                                v73 = (uint64_t)v68 + 16 + (uint64_t)v72 * 40;
                                if (*(uint32_u *)v73 == v60 && *(uint32_u *)(v73 + 4) == (uint32_t)v59) {
                                    v57 = v72 | (v67 << 4);
                                    goto break_b52;
                                }
                                v74 = (v71 - 1) & v71;
                                v71 = v74;
                            } while (v71 != 0);
                        }
                        if (movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0)) != 0) {
                            v57 = 0xffffffff;
                            break;
                        }
                        v66 = v67 + 1;
                    }
                }
            break_b52:
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
                if (v57 == -1) {
                    v3 = *(uint32_u *)&g_147bc51c8;
                    goto L_b59;
                }
                v55 = (void *)((v57 != -1 ? (uint64_t)(v57 >> 4) * 656 + (uint64_t)v58 + (uint64_t)(v57 & 0xf) * 40 + 16 : 0) + 8);
            }
            v75 = a7;
            v76 = (struct class_1463cf220 *)sub_140ee3110(a1, v52);
            sub_1429ee010(v76, v2->f0x4_32, a4);
            if (v75 == 0) {
                if (sub_142a047a0(a1, local_7c, a4, v55) == 0) {
                    ((struct class_1463cf220 *)(v76))->vf10(0);
                    v3 = v52;
                    goto L_b59;
                }
            }
            ((struct class_1463cf220 *)(v76))->vf10(2);
            v77 = local_7c;
            v78 = *(uint8_t *)(*(uint64_u *)v55 + 20);
            *(ptr_u *)local_78 = a1;
            *(uint32_u *)&local_78[8] = v52;
            *(uint32_u *)&local_78[12] = v77;
            *(uint32_u *)&local_78[16] = v2->f0x4_32;
            *(uint32_u *)&local_78[20] = a4;
            *(ptr_u *)local_60 = local_78;
            *(ptr_u *)&local_60[8] = (void *)sub_142a0c520;
            *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            ((__regs_t (*)(FD_ANYARGS))sub_141a51120)(local_60, 9, v78 ^ 1,   &v79);
            ((struct class_14639cab0 *)((struct class_14639cab0 *)v76))->vf43(((void *)(v79)));
            v80 = 0;
            sub_14299d3e0(v76, v80);
            v3 = v52;
        }
    }
L_b59:
    *(uint32_u *)a2 = v3;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149df78b0)));
    return;
}
