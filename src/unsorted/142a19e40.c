#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a19e40.h"
#include "unsorted/140004b40.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140060340.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140307190.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140810c60.h"
#include "unsorted/140aede00.h"
#include "unsorted/140c14570.h"
#include "unsorted/140ee3110.h"
#include "unsorted/142995040.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14546c500.h"

void sub_142a19e40(struct s_142a19e40_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v8, *v12, *v23, *v28, *v36, *v47, *v54;
    uint64_t v2, v7, v16, v20, v29, v30, v31, v41, v48, v49, v59;
    struct s_142a19e40_33 *v3;
    struct s_142a19e40_34 *v4;
    uint32_t v5, v6, v9, v13, v15, v25, v27, v32, v34, v35, v38, v39, v40, v42, v44, v45, v46, v50, v52,
        v53, v56, v57, v58, v60, v62;
    uint8_t v10, v11;
    bool v14, v61;
    struct s_142a19e40_36 *v17;
    uint16_t v18;
    struct s_142a19e40_37 *v19, *v21;
    int64_t v22;
    struct s_142a19e40_38 *v24;
    int32_t v26;
    uint128_t v33, v37, v51, v55;
    struct s_142a19e40_40 *v43;
    struct s_142a19e40_39 *v63;

    v1 = (void *)a6;
    v2 = a7;
    v3 = (struct s_142a19e40_33 *)a1->f0x0_64;
    v4 = (struct s_142a19e40_34 *)a1->f0x8_64;
    v5 = a2;
    v6 = v4->f0x8_32;
    if (((a2 == 0) | (v6 == 0)) == 0) {
        v7 = v4->f0x0_64;
        v8 = (void *)(v7 + ((uint64_t)((v6 - 1) & a2) << 2));
        v9 = *(uint32_u *)v8;
        v10 = v9 == 0;
        v11 = v10;
        if (((v9 == a2) | v10) == 0) {
            do {
                v12 = v8 + 4;
                v8 = (void *)((uint64_t)v12 == v7 + ((uint64_t)v6 << 2) ? v7 : (uint64_t)v12);
                v13 = *(uint32_u *)v8;
                v14 = v13 == 0;
                v11 = v14;
            } while (!v14 && v13 != a2);
        }
        if (v11 == 0) {
            if ((uint64_t)v8 != v7 + ((uint64_t)v6 << 2)) {
                return;
            }
        }
    }
    v15 = *(uint32_u *)a1->f0x10_64;
    sub_140004b40(&g_149df78b0);
    if (v15 != 0) {
        v16 = v15;
    } else {
        v16 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
    }
    v17 = (struct s_142a19e40_36 *)sub_14546c500();
    sub_140004b40(&g_149df78b0);
    v18 = v17->f0x13110_16;
    if (v18 == 0) {
        sub_144d9dab0(&g_149df78b0);
        v16 = 0;
        v5 = 0;
    } else {
        v19 = (struct s_142a19e40_37 *)v17->f0x13108_64;
        v20 = v18;
        v21 = v19;
        v22 = v18;
        do {
            v20 = v20 >> 1;
            v23 = (void *)v21 + v20 * 112;
            if (*(int32_u *)v23 < (int32_t)v16) {
                v20 = ~v20 + v22;
                v21 = v23 + 112;
            }
            v22 = v20;
        } while (v22 > 0);
        if ((uint64_t)v21 == (uint64_t)v19 + (uint64_t)v18 * 112) {
            sub_144d9dab0(&g_149df78b0);
            v16 = 0;
            v5 = 0;
        } else if (v21->f0x0_32 != (uint32_t)v16) {
            sub_144d9dab0(&g_149df78b0);
            v16 = 0;
            v5 = 0;
        } else {
            sub_144d9dab0(&g_149df78b0);
            v24 = (struct s_142a19e40_38 *)sub_14546c500();
            sub_140004b40(&g_149df78b0);
            v25 = v24->f0x130f0_32;
            if (v25 == 0) {
                sub_144d9dab0(&g_149df78b0);
            } else {
                v26 = v21->f0xc_32;
                v27 = v21->f0x8_32;
                v28 = (void *)v24->f0x130f8_64;
                v29 = (int64_t)v26 << 32;
                v30 = ((v29 >> 33) ^ (v29 + v27)) * 0xff51afd7ed558ccd;
                v31 = ((v30 >> 33) ^ v30) * 0xc4ceb9fe1a85ec53;
                v32 = (v31 >> 33) ^ v31;
                v33 = (uint8_t)v32 & 0x7f;
                v34 = v32 >> 7;
                for (;;) {
                    v35 = v34 & (v25 - 1);
                    v36 = v28 + (uint64_t)v35 * 656;
                    v37 = *(uint128_t *)v36;
                    v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v38 != 0) {
                        v39 = (uint16_t)v38;
                        do {
                            v40 = ctz32(v39);
                            v41 = (uint64_t)v36 + 16 + (uint64_t)v40 * 40;
                            if (*(uint32_u *)v41 != v27 || *(uint32_u *)(v41 + 4) != (uint32_t)v26) goto continue_142a19fe7;
                            v42 = (v35 << 4) | v40;
                            sub_144d9dab0(&g_149df78b0);
                            if (v42 == -1) {
                                v16 = 0;
                                goto L_b20;
                            }
                            v43 = *(ptr_u *)(v28 + (uint64_t)(v42 >> 4) * 656 + (uint64_t)(v40 & 0xf) * 40 + 24);
                            if (v43 == NULL) {
                                v16 = 0;
                                goto L_b20;
                            }
                            if (v43->f0x15_8 != 0) goto L_b20;
                            v16 = 0;
                            goto L_b20;
                        continue_142a19fe7:
                            v44 = (v39 - 1) & v39;
                            v39 = v44;
                        } while (v39 != 0);
                    }
                    if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
                    v34 = v35 + 1;
                }
                sub_144d9dab0(&g_149df78b0);
            }
            v16 = 0;
        }
    }
L_b20:
    v45 = v3->f0x13050_32;
    if (v45 == 0) {
        v46 = 0xffffffff;
        v47 = (void *)v3->f0x13058_64;
    } else {
        v48 = (((uint32_t)v16 >> 1) ^ (v5 | (v16 << 32))) * 0xff51afd7ed558ccd;
        v47 = (void *)v3->f0x13058_64;
        v49 = ((v48 >> 33) ^ v48) * 0xc4ceb9fe1a85ec53;
        v50 = (v49 >> 33) ^ v49;
        v51 = (uint8_t)v50 & 0x7f;
        v52 = v50 >> 7;
        for (;;) {
            v53 = v52 & (v45 - 1);
            v54 = v47 + (uint64_t)v53 * 208;
            v55 = *(uint128_t *)v54;
            v56 = movemask8x16(v_eq8x16(v55, v_shuffle8x16(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v56 != 0) {
                v57 = (uint16_t)v56;
                do {
                    v58 = ctz32(v57);
                    v59 = (uint64_t)v54 + 16 + (uint64_t)v58 * 12;
                    if (*(uint32_u *)v59 == v5 && *(uint32_u *)(v59 + 4) == (uint32_t)v16) {
                        v46 = v58 | (v53 << 4);
                        goto break_b30;
                    }
                    v60 = (v57 - 1) & v57;
                    v57 = v60;
                } while (v57 != 0);
            }
            if (movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0)) != 0) {
                v46 = 0xffffffff;
                break;
            }
            v52 = v53 + 1;
        }
    }
break_b30:
    v61 = v46 != -1;
    v62 = *(uint32_u *)(v61 ? (v61 ? (uint64_t)(v46 >> 4) * 208 + (uint64_t)v47 + (uint64_t)(v46 & 0xf) * 12 + 16 : 0) + 8 : (uint64_t)&g_147bc51c8);
    sub_144d9dab0(&g_149df78b0);
    v63 = (struct s_142a19e40_39 *)sub_140ee3110(v3, v62);
    if (v63 != NULL) {
        if ((uint8_t)sub_140810c60(v63->f0x38_32, 6) != 0) {
            sub_142999c70(v3, v62, 0, v1, v2, 0);
            return;
        }
    }
    sub_14299a460(v3, v62, (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)a1->f0x18_64, (__clobbered_r9 & 0xffffffffffffff00) | 1, v1, v2);
    return;
}
