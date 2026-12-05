#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b6b1f0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1401808c0.h"
#include "unsorted/140307190.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140aede00.h"
#include "unsorted/140c14570.h"
#include "unsorted/1417875f0.h"
#include "unsorted/141fbc9e0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14546c500.h"

void *sub_141b6b1f0(struct s_141b6b1f0_0 *a1, uint32_t a2, uint32_t a3, struct s_141b6b1f0_3 *a4)
{
    uint32_t v1, v5, v12, v14, v19, v21, v22, v25, v26, v27, v29, v31, v32, v33, v37, v39, v40, v43, v44,
        v45, v47, v48, v56, v57, v58;
    uint64_t v2, v7, v16, v17, v18, v28, v35, v36, v46, v52, v54, v60;
    struct s_141b6b1f0_34 *v3;
    uint16_t v4, v50;
    struct s_141b6b1f0_35 *v6, *v8;
    int64_t v9;
    void *v10, *v15, *v23, *v34, *v41, *v55, *v59;
    struct s_141b6b1f0_36 *v11;
    int32_t v13;
    uint128_t v20, v24, v38, v42;
    struct s_141b6b1f0_40 *v30;
    struct s_141b6b1f0_38 *v49;
    struct s_141b6b1f0_39 *v51, *v53;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a4->f0x10_32;
    local_4c = a2;
    sub_140004b40(&g_149df78b0);
    if (v1 != 0) {
        v2 = v1;
    } else {
        v2 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
    }
    v3 = (struct s_141b6b1f0_34 *)sub_14546c500();
    sub_140004b40(&g_149df78b0);
    v4 = v3->f0x13110_16;
    if (v4 == 0) {
        sub_144d9dab0(&g_149df78b0);
        v2 = 0;
        v5 = 0;
    } else {
        v6 = (struct s_141b6b1f0_35 *)v3->f0x13108_64;
        v7 = v4;
        v8 = v6;
        v9 = v4;
        do {
            v7 = v7 >> 1;
            v10 = (void *)v8 + v7 * 112;
            if (*(int32_u *)v10 < (int32_t)v2) {
                v7 = ~v7 + v9;
                v8 = v10 + 112;
            }
            v9 = v7;
        } while (v9 > 0);
        if ((uint64_t)v8 == (uint64_t)v6 + (uint64_t)v4 * 112) {
            sub_144d9dab0(&g_149df78b0);
            v2 = 0;
            v5 = 0;
        } else if (v8->f0x0_32 != (uint32_t)v2) {
            sub_144d9dab0(&g_149df78b0);
            v2 = 0;
            v5 = 0;
        } else {
            sub_144d9dab0(&g_149df78b0);
            v11 = (struct s_141b6b1f0_36 *)sub_14546c500();
            sub_140004b40(&g_149df78b0);
            v12 = v11->f0x130f0_32;
            if (v12 == 0) {
                sub_144d9dab0(&g_149df78b0);
            } else {
                v13 = v8->f0xc_32;
                v14 = v8->f0x8_32;
                v15 = (void *)v11->f0x130f8_64;
                v16 = (int64_t)v13 << 32;
                v17 = ((v16 >> 33) ^ (v16 + v14)) * 0xff51afd7ed558ccd;
                v18 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
                v19 = (v18 >> 33) ^ v18;
                v20 = (uint8_t)v19 & 0x7f;
                v21 = v19 >> 7;
                for (;;) {
                    v22 = v21 & (v12 - 1);
                    v23 = v15 + (uint64_t)v22 * 656;
                    v24 = *(uint128_t *)v23;
                    v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v25 != 0) {
                        v26 = (uint16_t)v25;
                        do {
                            v27 = ctz32(v26);
                            v28 = (uint64_t)v23 + 16 + (uint64_t)v27 * 40;
                            if (*(uint32_u *)v28 != v14 || *(uint32_u *)(v28 + 4) != (uint32_t)v13) goto continue_141b6b37e;
                            v29 = (v22 << 4) | v27;
                            sub_144d9dab0(&g_149df78b0);
                            if (v29 == -1) {
                                v2 = 0;
                                v5 = local_4c;
                                goto L_b19;
                            }
                            v30 = *(ptr_u *)(v15 + (uint64_t)(v29 >> 4) * 656 + (uint64_t)(v27 & 0xf) * 40 + 24);
                            if (v30 == NULL) {
                                v2 = 0;
                                v5 = local_4c;
                                goto L_b19;
                            }
                            if (v30->f0x15_8 != 0) {
                                v5 = local_4c;
                                goto L_b19;
                            }
                            v2 = 0;
                            v5 = local_4c;
                            goto L_b19;
                        continue_141b6b37e:
                            v31 = (v26 - 1) & v26;
                            v26 = v31;
                        } while (v26 != 0);
                    }
                    if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
                    v21 = v22 + 1;
                }
                sub_144d9dab0(&g_149df78b0);
            }
            v2 = 0;
            v5 = local_4c;
        }
    }
L_b19:
    v32 = a1->f0x13050_32;
    if (v32 == 0) {
        v33 = 0xffffffff;
        v34 = (void *)a1->f0x13058_64;
    } else {
        v35 = (((uint32_t)v2 >> 1) ^ (v5 | (v2 << 32))) * 0xff51afd7ed558ccd;
        v34 = (void *)a1->f0x13058_64;
        v36 = ((v35 >> 33) ^ v35) * 0xc4ceb9fe1a85ec53;
        v37 = (v36 >> 33) ^ v36;
        v38 = (uint8_t)v37 & 0x7f;
        v39 = v37 >> 7;
        for (;;) {
            v40 = v39 & (v32 - 1);
            v41 = v34 + (uint64_t)v40 * 208;
            v42 = *(uint128_t *)v41;
            v43 = movemask8x16(v_eq8x16(v42, v_shuffle8x16(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v43 != 0) {
                v44 = (uint16_t)v43;
                do {
                    v45 = ctz32(v44);
                    v46 = (uint64_t)v41 + 16 + (uint64_t)v45 * 12;
                    if (*(uint32_u *)v46 == v5 && *(uint32_u *)(v46 + 4) == (uint32_t)v2) {
                        v33 = v45 | (v40 << 4);
                        goto break_b29;
                    }
                    v47 = (v44 - 1) & v44;
                    v44 = v47;
                } while (v44 != 0);
            }
            if (movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0)) != 0) {
                v33 = 0xffffffff;
                break;
            }
            v39 = v40 + 1;
        }
    }
break_b29:
    v48 = *(uint32_u *)(v33 != -1 ? (v33 == -1 ? 0 : (uint64_t)(v33 >> 4) * 208 + (uint64_t)v34 + (uint64_t)(v33 & 0xf) * 12 + 16) + 8 : (uint64_t)&g_147bc51c8);
    sub_144d9dab0(&g_149df78b0);
    local_48 = 0;
    if ((uint32_t)sub_141fbc9e0(a1, v48, &local_48) != 2) {
        return NULL;
    }
    if (*(uint32_u *)(local_48 + 72) != 0xdd245b9c) {
        return NULL;
    }
    v49 = (struct s_141b6b1f0_38 *)a4->f0x0_64;
    v50 = v49->f0xd8_16;
    if (v50 == 0) {
        return NULL;
    }
    v51 = (struct s_141b6b1f0_39 *)v49->f0xd0_64;
    v52 = v50;
    v53 = v51;
    do {
        v54 = v52 >> 1;
        v55 = (void *)v53 + ((v54 + (v52 & 0xfffffffffffffffe)) << 3);
        v56 = *(uint32_u *)v55;
        v52 = v56 >= a3 ? v54 : ~v54 + v52;
        v53 = (struct s_141b6b1f0_39 *)(v56 < a3 ? (uint64_t)v55 + 24 : (uint64_t)v53);
    } while ((int64_t)v52 > 0);
    if ((uint64_t)v53 == (uint64_t)v51 + (uint64_t)v50 * 24 || v53->f0x0_32 != a3) {
        return NULL;
    }
    v57 = v53->f0xc_32;
    if (v57 == 0) {
        return NULL;
    }
    v58 = local_4c;
    v59 = (void *)v53->f0x10_64;
    v60 = (uint64_t)v57 << 3;
    while (*(uint32_u *)v59 != v58 && *(uint32_u *)(v59 + 4) != v58) {
        if (v60 == 8) {
            return NULL;
        }
        v59 = v59 + 8;
        v60 = v60 - 8;
    }
    return v59;
}
