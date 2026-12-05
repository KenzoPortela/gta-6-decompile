#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14153b930.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140031d50.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140307190.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140aede00.h"
#include "unsorted/140c14570.h"
#include "unsorted/140ee3110.h"
#include "unsorted/141db6730.h"
#include "unsorted/1429eeb80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14546c500.h"

void sub_14153b930(struct s_14153b930_0 *a1, uint64_t a2, struct s_14153b930_2 *a3, uint32_t a4)
{
    uint32_t v1, v11, v13, v18, v20, v21, v24, v25, v26, v28, v30, v31, v32, v36, v38, v39, v42, v43,
        v44, v46, v48, v59, v61, v65, v68, v69, v72, v73, v74, v76, v77, v83;
    uint64_t v2, v6, v15, v16, v17, v27, v34, v35, v45, v54, v62, v63, v64, v75, v80, v86, v87, v88;
    struct s_14153b930_34 *v3;
    uint16_t v4, v51;
    struct s_14153b930_35 *v5, *v7;
    int64_t v8, v56;
    void *v9, *v14, *v22, *v33, *v40, *v53, *v55, *v57, *v66, *v70, *v81, *v84;
    struct s_14153b930_36 *v10;
    int32_t v12, v50, v60;
    uint128_t v19, v23, v37, v41, v67, v71;
    struct s_14153b930_39 *v29;
    bool v47;
    struct s_14153b930_37 *v49;
    struct s_14153b930_38 *v52;
    struct s_1429ff910_3 *v58;
    struct s_14153b930_40 *v78;
    struct s_14153b930_41 *v79;
    struct s_14153b930_42 *v82;
    struct s_14153b930_44 *v85;
    uint64_t local_50;
    uint32_t local_44;

    local_50 = a2;
    sub_140004b40(&g_149df78b0);
    sub_141db6730(a1, &local_44, a3);
    v1 = local_44;
    sub_140004b40(&g_149df78b0);
    if (a4 != 0) {
        v2 = a4;
    } else {
        v2 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
    }
    v3 = (struct s_14153b930_34 *)sub_14546c500();
    sub_140004b40(&g_149df78b0);
    v4 = v3->f0x13110_16;
    if (v4 == 0) {
        sub_144d9dab0(&g_149df78b0);
        v2 = 0;
        v1 = 0;
    } else {
        v5 = (struct s_14153b930_35 *)v3->f0x13108_64;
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
            v10 = (struct s_14153b930_36 *)sub_14546c500();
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
                            if (*(uint32_u *)v27 != v13 || *(uint32_u *)(v27 + 4) != (uint32_t)v12) goto continue_14153badb;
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
                        continue_14153badb:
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
    if (v48 == -1) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v49 = (struct s_14153b930_37 *)sub_140ee3110(a1, v48);
    if (v49 == NULL) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v50 = v49->f0x40_32;
    sub_140004b40(&g_149df78b0);
    sub_140004b40(&g_149df78b0);
    v51 = a1->f0x13110_16;
    if (v51 == 0) {
        v52 = NULL;
    } else {
        v53 = (void *)a1->f0x13108_64;
        v54 = v51;
        v55 = v53;
        v56 = v51;
        do {
            v54 = v54 >> 1;
            v57 = v55 + v54 * 112;
            if (*(int32_u *)v57 < v50) {
                v54 = ~v54 + v56;
                v55 = v57 + 112;
            }
            v56 = v54;
        } while (v56 > 0);
        if ((uint64_t)v55 == (uint64_t)v53 + (uint64_t)v51 * 112) {
            v52 = NULL;
        } else if (*(uint32_u *)v55 != (uint32_t)v50) {
            v52 = NULL;
        } else {
            v52 = v55 + 8;
        }
    }
    sub_144d9dab0(&g_149df78b0);
    if (v50 == 0) {
        sub_144d9dab0(&g_149df78b0);
    } else {
        sub_140004b40(&g_149df78b0);
        if (v52 == NULL) {
            v58 = NULL;
        } else {
            v59 = a1->f0x130f0_32;
            if (v59 == 0) {
                v58 = NULL;
            } else {
                v60 = v52->f0x4_32;
                v61 = v52->f0x0_32;
                v62 = (int64_t)v60 << 32;
                v63 = ((v62 >> 33) ^ (v62 + v61)) * 0xff51afd7ed558ccd;
                v64 = ((v63 >> 33) ^ v63) * 0xc4ceb9fe1a85ec53;
                v65 = (v64 >> 33) ^ v64;
                v66 = (void *)a1->f0x130f8_64;
                v67 = (uint8_t)v65 & 0x7f;
                v68 = v65 >> 7;
                for (;;) {
                    v69 = v68 & (v59 - 1);
                    v70 = v66 + (uint64_t)v69 * 656;
                    v71 = *(uint128_t *)v70;
                    v72 = movemask8x16(v_eq8x16(v71, v_shuffle8x16(v67, v67, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v72 != 0) {
                        v73 = (uint16_t)v72;
                        do {
                            v74 = ctz32(v73);
                            v75 = (uint64_t)v70 + 16 + (uint64_t)v74 * 40;
                            if (*(uint32_u *)v75 != v61 || *(uint32_u *)(v75 + 4) != (uint32_t)v60) goto continue_14153bd7a;
                            v76 = (v69 << 4) | v74;
                            if (v76 == -1) {
                                v58 = NULL;
                                goto L_b58;
                            }
                            v58 = (struct s_1429ff910_3 *)((v76 != -1 ? (uint64_t)v66 + (uint64_t)(v76 >> 4) * 656 + (uint64_t)(v74 & 0xf) * 40 + 16 : 0) + 8);
                            goto L_b58;
                        continue_14153bd7a:
                            v77 = (v73 - 1) & v73;
                            v73 = v77;
                        } while (v73 != 0);
                    }
                    if (movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0)) != 0) break;
                    v68 = v69 + 1;
                }
                v58 = NULL;
            }
        }
    L_b58:
        sub_144d9dab0(&g_149df78b0);
        sub_144d9dab0(&g_149df78b0);
        if (v58 == NULL) {
            sub_144d9dab0(&g_149df78b0); return;
        }
        v78 = (struct s_14153b930_40 *)sub_1429ff910(a1, v49->f0x18_32, v49->f0x20_32, v58);
        if (v78 == NULL) {
            sub_144d9dab0(&g_149df78b0); return;
        }
        v79 = (struct s_14153b930_41 *)a3->f0x20_64;
        if (v79 == NULL) {
            v80 = 0;
        } else {
            v80 = v79->f0x60_64;
        }
        v81 = (void *)local_50;
        v82 = (struct s_14153b930_42 *)sub_1429ffdc0(v78->f0x8_64, v78->f0x10_16, v80);
        if ((((uint64_t)v82 + 32 == (uint64_t)v81) | (v82 == NULL)) != 0) {
            sub_144d9dab0(&g_149df78b0); return;
        }
        *(uint32_u *)(local_50 + 4) = 0;
        v83 = v82->f0x24_32;
        if (v83 == 0) {
            sub_144d9dab0(&g_149df78b0); return;
        }
        v84 = (void *)v82->f0x28_64;
        v85 = (struct s_14153b930_44 *)local_50;
        v86 = (uint64_t)v83 << 4;
        if (v85->f0x0_32 < v83) {
            v87 = v85->f0x8_64;
            if (v87 != 0) {
                sub_144d9c130(v87);
            }
            v85->f0x8_64 = 0;
            v85->f0x0_32 = 0;
            v88 = sub_144d9c140(16, v86);
            v85->f0x8_64 = v88;
            if (v88 == 0) {
                __trap("bp");
            }
            v85->f0x0_32 = v83;
        }
        memcpy(v85->f0x8_64, v84, v86);
        v85->f0x4_32 = v83;
    }
    sub_144d9dab0(&g_149df78b0); return;
}
