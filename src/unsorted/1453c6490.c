#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453c6490.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14000cce0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140794d70.h"
#include "unsorted/140794e90.h"
#include "unsorted/14080b790.h"
#include "unsorted/140ce4b20.h"
#include "unsorted/14110fab0.h"
#include "unsorted/141478120.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da2350.h"
#include "unsorted/144f4a090.h"

void sub_1453c6490(struct s_1453c6490_0 *a1)
{
    uint32_t v1, v3, v4, v7, v8, v16, v17, v22, v23, v24, v25, v27, v28, v31, v32, v33, v34, v35, v36,
        v38, v39, v40, v42, v43, v46, v47, v48, v49, v50, v51, v54, v61, v66;
    uint64_t v2, v5, v13, v14, v15, v18, v19, v21, v55, v58, v60, v62, v65, v68;
    struct s_1453c6490_33 *v6;
    void *v9, *v10, *v20, *v29, *v37, *v44, *v53, *v56, *v57, *v59, *v63, *v64;
    struct s_144f4a270_0 *v11;
    struct s_14080b790_0 *v12;
    uint128_t v26, v30, v41, v45;
    struct s_1453c6490_32 *v52;
    struct s_141110a20_0 *v67;
    uint8_t local_43;
    uint8_t local_42;
    uint8_t local_41;

    v1 = a1->f0xb1c_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(uint32_u *)((void *)a1 + (v2 << 2) + 2848);
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 != 0x1ffff) {
                v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
                if (v6 != NULL) {
                    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                    if (((v7 >> 17) & 0x3ff) == v4 >> 22) {
                        v8 = v6->f0x30_32;
                        if ((v7 & v8) == v8) {
                            v9 = (void *)v6->f0x0_64;
                            if (v9 != NULL) {
                                v10 = v9 + (uint32_t)v5 * v6->f0x8_32;
                                v11 = (struct s_144f4a270_0 *)sub_144f4a2a0(*(uint8_t *)(v10 + 48), *(uint32_u *)(v10 + 156));
                                if (v11 != NULL) {
                                    v12 = (struct s_14080b790_0 *)sub_144f4a270(v11, a1->f0xbe0_32);
                                    if (v12 != NULL) {
                                        sub_14080b790(v12);
                                        v3 = a1->f0xb1c_32;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    a1->f0xbe0_64 = 0xffffffff;
    a1->f0xbec_32 = 0;
    a1->f0xc50_32 = 0;
    *(v256_u *)((void *)a1 + 3072) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 3088) = v256(0, 0, 0, 0);
    a1->f0xc44_32 = 0;
    a1->f0xc48_8 = 0;
    a1->f0xc4a_16 = 0;
    a1->f0xbf0_64 = 0x3ffffffff;
    a1->f0xc54_64 = 0;
    a1->f0xc60_32 = 0xffffffff;
    a1->f0xc5b_32 = 0;
    local_43 = 0;
    v13 = sub_144da2350((void *)a1 + 3172);
    *(uint8_t *)v13 = (uint8_t)sub_1453c6a60(&local_43);
    a1->f0xc68_64 = sub_144da2350(0);
    local_42 = 1;
    v14 = sub_144da2350((void *)a1 + 3173);
    *(uint8_t *)v14 = (uint8_t)sub_1453c6a60(&local_42);
    local_41 = 0;
    v15 = sub_144da2350((void *)a1 + 3174);
    *(uint8_t *)v15 = (uint8_t)sub_1453c6a60(&local_41);
    a1->f0xc40_32 = 2;
    a1->f0xc38_64 = 0;
    a1->f0xc4c_8 = 0;
    a1->f0xc30_32 = 0;
    a1->f0xc34_16 = 0;
    if (a1->f0x8dc_32 != 0) {
        v16 = *(uint32_u *)&g_14a1e78e0;
        if (v16 != 0) {
            v17 = v16;
            v18 = 0;
            v19 = v16;
            for (;;) {
                if (v17 != 0) {
                    v20 = *(ptr_u *)&g_14a1e78e8;
                    v21 = (uint64_t)a1 + 2272 + v18 * 20;
                    v22 = *(uint32_u *)v21;
                    v23 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
                    v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
                    v25 = (v24 >> 16) ^ v24;
                    v26 = (uint8_t)v25 & 0x7f;
                    v27 = v25 >> 7;
                    for (;;) {
                        v28 = v27 & (v17 - 1);
                        v29 = v20 + (uint64_t)v28 * 272;
                        v30 = *(uint128_t *)v29;
                        v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v31 != 0) {
                            v32 = (uint16_t)v31;
                            do {
                                v33 = ctz32(v32);
                                if (*(uint32_u *)(v29 + 16 + (v33 << 4)) != v22) goto continue_1453c692c;
                                v34 = v33 | (v28 << 4);
                                if (v34 == -1) goto break_b29;
                                sub_140794e90(&g_14a1e78e0, v34);
                                v19 = *(uint32_u *)&g_14a1e78e0;
                                goto break_b29;
                            continue_1453c692c:
                                v35 = (v32 - 1) & v32;
                                v32 = v35;
                            } while (v32 != 0);
                        }
                        if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
                        v27 = v28 + 1;
                    }
                break_b29:
                    if ((uint32_t)v19 == 0) {
                        v19 = 0;
                        v17 = 0;
                    } else {
                        v36 = *(uint32_u *)(v21 + 4);
                        v37 = *(ptr_u *)&g_14a1e78e8;
                        v38 = ((v36 >> 16) ^ v36) * 0x85ebca6b;
                        v39 = ((v38 >> 13) ^ v38) * 0xc2b2ae35;
                        v40 = (v39 >> 16) ^ v39;
                        v41 = (uint8_t)v40 & 0x7f;
                        v42 = v40 >> 7;
                        for (;;) {
                            v43 = v42 & (uint32_t)(v19 - 1);
                            v44 = v37 + (uint64_t)v43 * 272;
                            v45 = *(uint128_t *)v44;
                            v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v46 != 0) {
                                v47 = (uint16_t)v46;
                                do {
                                    v48 = ctz32(v47);
                                    if (*(uint32_u *)(v44 + 16 + (v48 << 4)) != v36) goto continue_1453c6950;
                                    v49 = v48 | (v43 << 4);
                                    if (v49 == -1) {
                                        v17 = v19;
                                        goto L_b37;
                                    }
                                    sub_140794e90(&g_14a1e78e0, v49);
                                    v19 = *(uint32_u *)&g_14a1e78e0;
                                    v17 = v19;
                                    goto L_b37;
                                continue_1453c6950:
                                    v50 = (v47 - 1) & v47;
                                    v47 = v50;
                                } while (v47 != 0);
                            }
                            if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) break;
                            v42 = v43 + 1;
                        }
                        v17 = v19;
                    }
                }
            L_b37:
                v18 = v18 + 1;
                if (v18 >= a1->f0x8dc_32) break;
            }
        }
    }
    a1->f0xb1c_32 = 0;
    v51 = a1->f0x4_32;
    if (v51 != 0) {
        v52 = (void *)a1 + 8;
        for (;;) {
            v53 = (void *)v52->f0x10_64;
            v54 = v52->f0xc_32;
            if (v54 != 0) {
                v55 = 0;
                for (;;) {
                    v56 = v53 + v55;
                    *(uint32_u *)(v56 + 108) = 0;
                    v57 = v56 + 112;
                    v58 = *(uint64_u *)v57;
                    if (v58 != 0) {
                        sub_144d9c130(v58);
                    }
                    *(uint32_u *)(v56 + 104) = 0;
                    *(uint64_u *)v57 = 0;
                    *(uint32_u *)(v56 + 92) = 0;
                    v59 = v56 + 96;
                    v60 = *(uint64_u *)v59;
                    if (v60 != 0) {
                        sub_144d9c130(v60);
                    }
                    *(uint32_u *)(v56 + 88) = 0;
                    *(uint64_u *)v59 = 0;
                    v55 = v55 + 176;
                    if ((uint64_t)v54 * 176 == v55) break;
                }
                v53 = (void *)v52->f0x10_64;
            }
            v52->f0xc_32 = 0;
            if (v53 != NULL) {
                sub_144d9c130(v53);
            }
            v52->f0x8_32 = 0;
            v52->f0x10_64 = 0;
            v52 = (void *)v52 + 80;
            if ((uint64_t)v52 == (uint64_t)a1 + (uint64_t)v51 * 80 + 8) break;
        }
    }
    a1->f0x4_32 = 0;
    a1->f0x50c_32 = 0;
    v61 = a1->f0x754_32;
    if (v61 != 0) {
        v62 = 0;
        for (;;) {
            v63 = (void *)a1 + v62;
            *(uint32_u *)(v63 + 1892) = 0;
            v64 = v63 + 1896;
            v65 = *(uint64_u *)v64;
            if (v65 != 0) {
                sub_144d9c130(v65);
            }
            *(uint32_u *)(v63 + 1888) = 0;
            *(uint64_u *)v64 = 0;
            v62 = v62 + 24;
            if (((uint64_t)v61 << 3) + ((uint64_t)v61 << 4) == v62) break;
        }
    }
    a1->f0x754_32 = 0;
    a1->f0x8dc_32 = 0;
    *(uint128_t *)((void *)a1 + 2816) = 0;
    a1->f0xb0e_64 = 0;
    v66 = a1->f0x9d4_32;
    if (v66 != 0) {
        v67 = (void *)a1 + 2520;
        v68 = (uint64_t)v66 << 5;
        for (;;) {
            sub_141110a20(v67);
            if (v68 == 32) break;
            v67 = (void *)v67 + 32;
            v68 = v68 - 32;
        }
    }
    a1->f0x9d4_32 = 0;
    a1->f0xadc_32 = 0;
    sub_1453c6a70((void *)a1 + 2432);
    a1->f0x9a0_32 = 0x7f7fffff;
    a1->f0x9a4_8 = 0;
    sub_1453c6a70((void *)a1 + 2472);
    a1->f0x9c8_32 = 0x7f7fffff;
    a1->f0x9cc_8 = 0;
    return;
}

int8_t sub_1453c6a60(void *a1)
{
    return *(uint8_t *)a1;
}

void sub_1453c6a70(struct s_1453c6a70_0 *a1)
{
    a1->f0x0_32 = 0x1ffff;
    a1->f0x8_64 = 0;
    a1->f0x18_32 = 0xffffffff;
    return;
}
