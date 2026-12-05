#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452f41b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003a170.h"
#include "unsorted/1401338a0.h"
#include "unsorted/1401da430.h"
#include "unsorted/140253860.h"
#include "unsorted/14053a1f0.h"
#include "unsorted/1421f8400.h"

void sub_1452f41b0(void)
{
    struct s_1452f41b0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    void *v5, *v7;

    v1 = *(ptr_u *)&g_14712b5f0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)v1->f0x0_64;
        v6 = v3 & 0xffffff;
        if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) == 0) {
            v7 = v5 + v6 * v1->f0x8_32;
            sub_1452f42a0(v7 + 80);
            sub_1452f42a0(v7 + 128);
            sub_1452f42a0(v7 + 176);
            sub_1452f42a0(v7 + 224);
            sub_1452f42a0(v7 + 272);
            sub_1452f42a0(v7 + 320);
            sub_1452f42a0(v7 + 368);
            sub_1452f42a0(v7 + 416);
            sub_1452f42a0(v7 + 464);
            sub_1452f42a0(v7 + 512);
            v4 = v1->f0xc_32;
        }
        v8 = v3 + 1;
        v3 = v8;
    } while (v3 < v4);
    return;
}

void sub_1452f42a0(struct s_1452f42a0_0 *a1)
{
    uint64_t v1, v5, v10, v15, v16, v17, v32, v33, v34, v52, v53;
    struct s_1452f42a0_32 *v2;
    uint32_t v3, v4, v7, v8, v14, v18, v20, v21, v24, v25, v26, v27, v28, v29, v30, v31, v35, v37, v38,
        v41, v42, v43, v44, v45, v46, v47, v49, v50, v51;
    struct s_1452f42a0_33 *v6;
    struct s_1452f42a0_34 *v9, *v11;
    void *v12, *v22, *v39, *v48;
    uint8_t v13, v36, v54;
    uint128_t v19, v23, v40;

    if (a1->f0x4_32 == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = *(ptr_u *)(a1->f0x8_64 + (v1 << 3));
        if (v2 != NULL) {
            v3 = v2->f0x1c_32;
            if (v3 != 0) {
                v4 = v2->f0x70_32;
                v5 = (uint64_t)v4 & 0x1ffff;
                if (v5 != 0x1ffff) {
                    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
                    if (v6 != NULL) {
                        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                        if (((v7 >> 17) & 0x3ff) == v4 >> 22) {
                            v8 = v6->f0x30_32;
                            if ((v7 & v8) == v8 && v6->f0x0_64 != 0) {
                                v9 = (struct s_1452f42a0_34 *)v2->f0x20_64;
                                v10 = *(uint32_u *)&g_147129080;
                                v11 = v9;
                                v12 = *(ptr_u *)&g_147129088;
                                v13 = 0;
                                do {
                                    if ((uint32_t)v10 == 0) {
                                        v14 = (uint32_t)v10 << 4;
                                    } else {
                                        v15 = v11->f0x30_64;
                                        v16 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd;
                                        v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
                                        v18 = (v17 >> 33) ^ v17;
                                        v19 = (uint8_t)v18 & 0x7f;
                                        v20 = v18 >> 7;
                                        for (;;) {
                                            v21 = v20 & (uint32_t)(v10 - 1);
                                            v22 = v12 + (uint64_t)v21 * 400;
                                            v23 = *(uint128_t *)v22;
                                            v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v24 != 0) {
                                                v25 = (uint16_t)v24;
                                                do {
                                                    v26 = ctz32(v25);
                                                    if (*(uint64_u *)(v22 + 16 + (uint64_t)v26 * 24) != v15) goto continue_1452f464b;
                                                    v27 = v26 | (v21 << 4);
                                                    if (v27 == -1) {
                                                        v14 = (uint32_t)v10 << 4;
                                                        goto L_b18;
                                                    }
                                                    v28 = (uint32_t)v10 << 4;
                                                    if (v27 == v28) {
                                                        v14 = v27;
                                                        goto L_b18;
                                                    }
                                                    v14 = v27;
                                                    for (;;) {
                                                        if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v14 >> 4) * 400 + (v14 & 0xf)))) goto L_b18;
                                                        v29 = v14 + 1;
                                                        if (v28 == v29) {
                                                            v14 = v28;
                                                            goto L_b18;
                                                        }
                                                        v14 = v29;
                                                    }
                                                continue_1452f464b:
                                                    v30 = (v25 - 1) & v25;
                                                    v25 = v30;
                                                } while (v25 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                                            v20 = v21 + 1;
                                        }
                                        v14 = (uint32_t)v10 << 4;
                                    }
                                L_b18:
                                    if ((v14 & 0xf) * 24 + (uint64_t)(v14 >> 4) * 400 != (uint64_t)((uint32_t)v10 & 0xfffffff) * 400) goto continue_b28;
                                    for (;;) {
                                        if ((uint32_t)v10 == 0) {
                                            v31 = 0;
                                        } else {
                                            v32 = v11->f0x30_64;
                                            v33 = ((v32 >> 33) ^ v32) * 0xff51afd7ed558ccd;
                                            v12 = *(ptr_u *)&g_147129088;
                                            v34 = ((v33 >> 33) ^ v33) * 0xc4ceb9fe1a85ec53;
                                            v35 = (v34 >> 33) ^ v34;
                                            v36 = (uint8_t)v35 & 0x7f;
                                            v37 = v35 >> 7;
                                            for (;;) {
                                                v38 = v37 & (uint32_t)(v10 - 1);
                                                v39 = v12 + (uint64_t)v38 * 400;
                                                v40 = *(uint128_t *)v39;
                                                v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16((uint128_t)v36, (uint128_t)v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v41 != 0) {
                                                    v42 = (uint16_t)v41;
                                                    for (;;) {
                                                        if (*(uint64_u *)(v39 + 16 + (uint64_t)ctz32(v42) * 24) == v32) {
                                                            v11->f0x3d_8 = 1;
                                                            v13 = 1;
                                                            goto continue_b28;
                                                        }
                                                        v43 = (v42 - 1) & v42;
                                                        if (v43 == 0) break;
                                                        v42 = v43;
                                                    }
                                                }
                                                v44 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
                                                if (v44 != 0) break;
                                                v37 = v38 + 1;
                                            }
                                            v45 = *(uint32_u *)&g_147129084;
                                            if (v45 != (uint32_t)v10 * 1392 / 100) break;
                                            v31 = v45;
                                        }
                                        sub_14053a1f0(&g_147129080, v31 << 1);
                                        v10 = *(uint32_u *)&g_147129080;
                                    }
                                    v46 = ctz32(v44);
                                    *(uint8_t *)(v39 + v46) = v36;
                                    *(uint32_u *)&g_147129084 = *(uint32_u *)&g_147129084 + 1;
                                    v47 = (v38 << 4) | v46;
                                    v48 = *(ptr_u *)&g_147129088;
                                    v49 = *(uint32_u *)&g_147129080 << 4;
                                    if (v47 == v49) {
                                        v50 = v47;
                                    } else {
                                        v50 = v47;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v48 + (uint64_t)(v50 >> 4) * 400 + (v50 & 0xf)))) break;
                                            v51 = v50 + 1;
                                            if (v49 == v51) {
                                                v50 = v49;
                                                break;
                                            }
                                            v50 = v51;
                                        }
                                    }
                                    v52 = v11->f0x30_64;
                                    v53 = (uint64_t)v48 + (uint64_t)(v50 >> 4) * 400 + (uint64_t)(v50 & 0xf) * 24;
                                    *(uint64_u *)(v53 + 16) = v52;
                                    sub_1452f46c0(v53 + 24);
                                    v10 = *(uint32_u *)&g_147129080;
                                    v12 = *(ptr_u *)&g_147129088;
                                    v11->f0x3d_8 = 1;
                                    v13 = 1;
                                continue_b28:
                                    v11 = (void *)v11 + 64;
                                } while ((uint64_t)v11 != ((uint64_t)v3 << 6) + (uint64_t)v9);
                                v54 = v13 & 1;
                                v2->f0x7d_8 = v54;
                                *(uint8_t *)&g_1471290e8 = *(uint8_t *)&g_1471290e8 | v54;
                            }
                        }
                    }
                }
            }
        }
        v1 = v1 + 1;
        if (v1 >= a1->f0x4_32) break;
    }
    return;
}

void *sub_1452f46c0(void *a1)
{
    *(uint64_u *)a1 = 0xbf80000080000000;
    *(uint64_u *)(a1 + 8) = 0x1f4000000000000;
    return a1;
}
