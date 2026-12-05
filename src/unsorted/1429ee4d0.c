#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429ee4d0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140060340.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140307190.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140810c60.h"
#include "unsorted/140aede00.h"
#include "unsorted/140c14570.h"
#include "unsorted/140ee3110.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14546c500.h"

int32_t sub_1429ee4d0(struct s_1429ee4d0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v11, v13, v18, v20, v21, v24, v25, v26, v28, v30, v31, v32, v36, v38, v39, v42, v43,
        v44, v46, v48, v50;
    uint64_t v2, v6, v15, v16, v17, v27, v34, v35, v45;
    struct s_1429ee4d0_34 *v3;
    uint16_t v4;
    struct s_1429ee4d0_35 *v5, *v7;
    int64_t v8;
    void *v9, *v14, *v22, *v33, *v40;
    struct s_1429ee4d0_36 *v10;
    int32_t v12;
    uint128_t v19, v23, v37, v41;
    struct s_1429ee4d0_38 *v29;
    bool v47;
    struct s_1429ee4d0_37 *v49;

    v1 = a2;
    sub_140004b40(&g_149df78b0);
    sub_140004b40(&g_149df78b0);
    if (a3 != 0) {
        v2 = a3;
    } else {
        v2 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
    }
    v3 = (struct s_1429ee4d0_34 *)sub_14546c500();
    sub_140004b40(&g_149df78b0);
    v4 = v3->f0x13110_16;
    if (v4 == 0) {
        sub_144d9dab0(&g_149df78b0);
        v2 = 0;
        v1 = 0;
    } else {
        v5 = (struct s_1429ee4d0_35 *)v3->f0x13108_64;
        v6 = v4;
        v7 = v5;
        v8 = v4;
        do {
            v6 = v6 >> 1;
            v9 = (void *)v7 + v6 * 112;
            if (*(int32_u *)v9 < (int32_t)v2) {
                v6 = ~v6 + v8;
                v7 = v9 + 112;
            }
            v8 = v6;
        } while (v8 > 0);
        if ((uint64_t)v7 == (uint64_t)v5 + (uint64_t)v4 * 112) {
            sub_144d9dab0(&g_149df78b0);
            v2 = 0;
            v1 = 0;
        } else if (v7->f0x0_32 != (uint32_t)v2) {
            sub_144d9dab0(&g_149df78b0);
            v2 = 0;
            v1 = 0;
        } else {
            sub_144d9dab0(&g_149df78b0);
            v10 = (struct s_1429ee4d0_36 *)sub_14546c500();
            sub_140004b40(&g_149df78b0);
            v11 = v10->f0x130f0_32;
            if (v11 == 0) {
                sub_144d9dab0(&g_149df78b0);
            } else {
                v12 = v7->f0xc_32;
                v13 = v7->f0x8_32;
                v14 = (void *)v10->f0x130f8_64;
                v15 = (int64_t)v12 << 32;
                v16 = ((v15 >> 33) ^ (v15 + v13)) * 0xff51afd7ed558ccd;
                v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
                v18 = (v17 >> 33) ^ v17;
                v19 = (uint8_t)v18 & 0x7f;
                v20 = v18 >> 7;
                for (;;) {
                    v21 = v20 & (v11 - 1);
                    v22 = v14 + (uint64_t)v21 * 656;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v24 != 0) {
                        v25 = (uint16_t)v24;
                        do {
                            v26 = ctz32(v25);
                            v27 = (uint64_t)v22 + 16 + (uint64_t)v26 * 40;
                            if (*(uint32_u *)v27 != v13 || *(uint32_u *)(v27 + 4) != (uint32_t)v12) goto continue_1429ee658;
                            v28 = (v21 << 4) | v26;
                            sub_144d9dab0(&g_149df78b0);
                            if (v28 == -1) {
                                v2 = 0;
                                goto L_b19;
                            }
                            v29 = *(ptr_u *)(v14 + (uint64_t)(v28 >> 4) * 656 + (uint64_t)(v26 & 0xf) * 40 + 24);
                            if (v29 == NULL) {
                                v2 = 0;
                                goto L_b19;
                            }
                            if (v29->f0x15_8 != 0) goto L_b19;
                            v2 = 0;
                            goto L_b19;
                        continue_1429ee658:
                            v30 = (v25 - 1) & v25;
                            v25 = v30;
                        } while (v25 != 0);
                    }
                    if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                    v20 = v21 + 1;
                }
                sub_144d9dab0(&g_149df78b0);
            }
            v2 = 0;
        }
    }
L_b19:
    v31 = a1->f0x13050_32;
    if (v31 == 0) {
        v32 = 0xffffffff;
        v33 = (void *)a1->f0x13058_64;
    } else {
        v34 = (((uint32_t)v2 >> 1) ^ (v1 | (v2 << 32))) * 0xff51afd7ed558ccd;
        v33 = (void *)a1->f0x13058_64;
        v35 = ((v34 >> 33) ^ v34) * 0xc4ceb9fe1a85ec53;
        v36 = (v35 >> 33) ^ v35;
        v37 = (uint8_t)v36 & 0x7f;
        v38 = v36 >> 7;
        for (;;) {
            v39 = v38 & (v31 - 1);
            v40 = v33 + (uint64_t)v39 * 208;
            v41 = *(uint128_t *)v40;
            v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v42 != 0) {
                v43 = (uint16_t)v42;
                do {
                    v44 = ctz32(v43);
                    v45 = (uint64_t)v40 + 16 + (uint64_t)v44 * 12;
                    if (*(uint32_u *)v45 == v1 && *(uint32_u *)(v45 + 4) == (uint32_t)v2) {
                        v32 = v44 | (v39 << 4);
                        goto break_b29;
                    }
                    v46 = (v43 - 1) & v43;
                    v43 = v46;
                } while (v43 != 0);
            }
            if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) {
                v32 = 0xffffffff;
                break;
            }
            v38 = v39 + 1;
        }
    }
break_b29:
    v47 = v32 != -1;
    v48 = *(uint32_u *)(v47 ? (v47 ? (uint64_t)(v32 >> 4) * 208 + (uint64_t)v33 + (uint64_t)(v32 & 0xf) * 12 + 16 : 0) + 8 : (uint64_t)&g_147bc51c8);
    sub_144d9dab0(&g_149df78b0);
    v49 = (struct s_1429ee4d0_37 *)sub_140ee3110(a1, v48);
    if (v49 == NULL) {
        v50 = 0;
    } else {
        v50 = (uint32_t)sub_140810c60(v49->f0x38_32, 2);
    }
    sub_144d9dab0(&g_149df78b0);
    return v50;
}
