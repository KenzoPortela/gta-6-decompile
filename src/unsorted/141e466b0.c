#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e466b0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140307190.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140aede00.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14546c500.h"
#include "unsorted/145cda650.h"

void sub_141e466b0(struct s_141e466b0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v13, v15, v20, v22, v23, v26, v27, v28, v30, v32, v33, v34, v38, v40, v41, v44, v45,
        v46, v49, v50;
    uint64_t v2, v4, v8, v17, v18, v19, v29, v36, v37, v47;
    struct s_141e466b0_34 *v5;
    uint16_t v6;
    struct s_141e466b0_35 *v7, *v9;
    int64_t v10;
    void *v11, *v16, *v24, *v35, *v42;
    struct s_141e466b0_36 *v12;
    int32_t v14;
    uint128_t v21, v25, v39, v43;
    struct s_141e466b0_37 *v31;
    bool v48;

    v1 = a3;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532;
    v3 = *(uint32_u *)v2;
    sub_140004b40(&g_149df78b0);
    if (v3 != 0) {
        v4 = v3;
    } else {
        v4 = *(uint32_u *)v2;
    }
    v5 = (struct s_141e466b0_34 *)sub_14546c500();
    sub_140004b40(&g_149df78b0);
    v6 = v5->f0x13110_16;
    if (v6 == 0) {
        sub_144d9dab0(&g_149df78b0);
        v4 = 0;
        v1 = 0;
    } else {
        v7 = (struct s_141e466b0_35 *)v5->f0x13108_64;
        v8 = v6;
        v9 = v7;
        v10 = v6;
        do {
            v8 = v8 >> 1;
            v11 = (void *)v9 + v8 * 112;
            if (*(int32_u *)v11 < (int32_t)v4) {
                v8 = ~v8 + v10;
                v9 = v11 + 112;
            }
            v10 = v8;
        } while (v10 > 0);
        if ((uint64_t)v9 == (uint64_t)v7 + (uint64_t)v6 * 112) {
            sub_144d9dab0(&g_149df78b0);
            v4 = 0;
            v1 = 0;
        } else if (v9->f0x0_32 != (uint32_t)v4) {
            sub_144d9dab0(&g_149df78b0);
            v4 = 0;
            v1 = 0;
        } else {
            sub_144d9dab0(&g_149df78b0);
            v12 = (struct s_141e466b0_36 *)sub_14546c500();
            sub_140004b40(&g_149df78b0);
            v13 = v12->f0x130f0_32;
            if (v13 == 0) {
                sub_144d9dab0(&g_149df78b0);
            } else {
                v14 = v9->f0xc_32;
                v15 = v9->f0x8_32;
                v16 = (void *)v12->f0x130f8_64;
                v17 = (int64_t)v14 << 32;
                v18 = ((v17 >> 33) ^ (v17 + v15)) * 0xff51afd7ed558ccd;
                v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
                v20 = (v19 >> 33) ^ v19;
                v21 = (uint8_t)v20 & 0x7f;
                v22 = v20 >> 7;
                for (;;) {
                    v23 = v22 & (v13 - 1);
                    v24 = v16 + (uint64_t)v23 * 656;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v26 != 0) {
                        v27 = (uint16_t)v26;
                        do {
                            v28 = ctz32(v27);
                            v29 = (uint64_t)v24 + 16 + (uint64_t)v28 * 40;
                            if (*(uint32_u *)v29 != v15 || *(uint32_u *)(v29 + 4) != (uint32_t)v14) goto continue_141e4683c;
                            v30 = (v23 << 4) | v28;
                            sub_144d9dab0(&g_149df78b0);
                            if (v30 == -1) {
                                v4 = 0;
                                goto L_b19;
                            }
                            v31 = *(ptr_u *)(v16 + (uint64_t)(v30 >> 4) * 656 + (uint64_t)(v28 & 0xf) * 40 + 24);
                            if (v31 == NULL) {
                                v4 = 0;
                                goto L_b19;
                            }
                            if (v31->f0x15_8 != 0) goto L_b19;
                            v4 = 0;
                            goto L_b19;
                        continue_141e4683c:
                            v32 = (v27 - 1) & v27;
                            v27 = v32;
                        } while (v27 != 0);
                    }
                    if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
                    v22 = v23 + 1;
                }
                sub_144d9dab0(&g_149df78b0);
            }
            v4 = 0;
        }
    }
L_b19:
    v33 = a1->f0x13050_32;
    if (v33 == 0) {
        v34 = 0xffffffff;
        v35 = (void *)a1->f0x13058_64;
    } else {
        v36 = (((uint32_t)v4 >> 1) ^ (v1 | (v4 << 32))) * 0xff51afd7ed558ccd;
        v35 = (void *)a1->f0x13058_64;
        v37 = ((v36 >> 33) ^ v36) * 0xc4ceb9fe1a85ec53;
        v38 = (v37 >> 33) ^ v37;
        v39 = (uint8_t)v38 & 0x7f;
        v40 = v38 >> 7;
        for (;;) {
            v41 = v40 & (v33 - 1);
            v42 = v35 + (uint64_t)v41 * 208;
            v43 = *(uint128_t *)v42;
            v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v44 != 0) {
                v45 = (uint16_t)v44;
                do {
                    v46 = ctz32(v45);
                    v47 = (uint64_t)v42 + 16 + (uint64_t)v46 * 12;
                    if (*(uint32_u *)v47 == v1 && *(uint32_u *)(v47 + 4) == (uint32_t)v4) {
                        v34 = v46 | (v41 << 4);
                        v48 = v34 != -1;
                        v49 = *(uint32_u *)(v48 ? (v48 ? (uint64_t)(v34 >> 4) * 208 + (uint64_t)v35 + (uint64_t)(v34 & 0xf) * 12 + 16 : 0) + 8 : (uint64_t)&g_147bc51c8);
                        sub_144d9dab0(&g_149df78b0);
                        sub_145cda650(a1, a2, v49); return;
                    }
                    v50 = (v45 - 1) & v45;
                    v45 = v50;
                } while (v45 != 0);
            }
            if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) {
                v34 = 0xffffffff;
                break;
            }
            v40 = v41 + 1;
        }
    }
    v48 = v34 != -1;
    v49 = *(uint32_u *)(v48 ? (v48 ? (uint64_t)(v34 >> 4) * 208 + (uint64_t)v35 + (uint64_t)(v34 & 0xf) * 12 + 16 : 0) + 8 : (uint64_t)&g_147bc51c8);
    sub_144d9dab0(&g_149df78b0);
    sub_145cda650(a1, a2, v49); return;
}
