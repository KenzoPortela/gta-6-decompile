#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a91180.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140f18e80.h"
#include "unsorted/1412ffe10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/145302dc0.h"
#include "unsorted/14549ff00.h"

void sub_141a91180(struct s_141a91180_0 *a1)
{
    struct s_1450cb0e0_0 *v1, *v46;
    void *v2, *v7, *v11, *v16, *v33, *v36, *v38;
    uint64_t v3, v14, v15, v21, v25, v27, v31, v32, v35, v39, v40, v41, v42;
    struct s_141a91180_32 *v4, *v6;
    struct s_141a91180_33 *v5;
    struct s_1452dfd90_0 *v8;
    int32_t v9;
    uint32_t v10, v12, v13, v17, v18, v19, v20, v22, v26, v28;
    struct s_141a91180_34 *v23, *v24;
    struct s_141a91180_35 *v29, *v30;
    struct s_1450cb0e0_0 *v34;
    struct s_1450cb0e0_0 *v37;
    struct s_1450cb0e0_0 *v43;
    struct s_1450cb0e0_0 *v44;
    struct s_1450cb0e0_0 *v45;
    uint64_t local_48;

    if (a1->f0x8_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1450cb0e0_0 *)a1->f0x8_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, (void *)a1 + 8);
        }
        a1->f0x8_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    if (a1->f0x10_64 != 0) {
        sub_145302dc0((void *)a1 + 16, 0);
    }
    if (a1->f0x18_64 != 0) {
        sub_145302dc0((void *)a1 + 24, 0);
    }
    v2 = (void *)a1 + 6200;
    v3 = 32;
    do {
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) goto continue_b7;
        v5 = (struct s_141a91180_33 *)v4->f0x38_64;
        if (v5 != NULL) {
            sub_141a91770(v5->f0x10_32);
            if (*(uint64_u *)v2 == 0) goto L_b11;
        }
        sub_140004b40(&g_14abbf350);
        v6 = *(ptr_u *)v2;
        if (v6 != NULL) {
            sub_1452dfd90(v6, v2);
        }
        *(uint64_u *)v2 = 0;
        sub_144d9dab0(&g_14abbf350);
    L_b11:
        v7 = v2 + 256;
        if (*(uint64_u *)v7 == 0) goto continue_b7;
        sub_140004b40(&g_14abbf350);
        v8 = *(ptr_u *)v7;
        if (v8 != NULL) {
            sub_1452dfd90(v8, v7);
        }
        *(uint64_u *)v7 = 0;
        sub_144d9dab0(&g_14abbf350);
    continue_b7:
        v2 = v2 + 8;
        v3 = v3 - 1;
    } while (v3 != 0);
    if (a1->f0x20_64 != 0) {
        sub_145302dc0((void *)a1 + 32, 0);
    }
    local_48 = (uint64_t)a1;
    sub_14549ff00(&local_48, 0, 0);
    v9 = a1->f0x1114_32;
    if (v9 > -1) {
        sub_141a91980((uint32_t)v9);
    }
    sub_1412fff20((void *)a1 + 4376, 0);
    a1->f0x1118_32 = 0xffffffff;
    v10 = a1->f0x1f64_32;
    v11 = (void *)a1->f0x1f68_64;
    v12 = v10;
    while (v12 != 0) {
        if (*(uint64_u *)v11 != 0) {
            v13 = v12 - 1;
            *(uint64_u *)v11 = 0;
            a1->f0x1f64_32 = v13;
            v12 = v13;
        }
        v11 = v11 + 16;
    }
    if (a1->f0x1f60_32 != 0) {
        v14 = a1->f0x1f68_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        a1->f0x1f68_64 = 0;
        a1->f0x1f60_32 = 0;
    }
    a1->f0x1f74_32 = 0;
    v15 = a1->f0x1f78_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    *(uint128_t *)((void *)a1 + 8048) = 0;
    v16 = (void *)a1->f0x1f68_64;
    v17 = a1->f0x1f64_32;
    if (v17 != 0) {
        v18 = v17;
        do {
            if (*(uint64_u *)v16 != 0) {
                v19 = v18 - 1;
                *(uint64_u *)v16 = 0;
                a1->f0x1f64_32 = v19;
                v18 = v19;
            }
            v16 = v16 + 16;
        } while (v18 != 0);
        v16 = (void *)a1->f0x1f68_64;
    }
    if (v16 != NULL) {
        sub_144d9c130(v16);
    }
    a1->f0x1f60_32 = 0;
    a1->f0x1f68_64 = 0;
    v20 = a1->f0x1f48_32;
    if (v20 != 0) {
        v21 = 0;
        v22 = v20;
        do {
            v23 = *(ptr_u *)(a1->f0x1f40_64 + (v21 << 3));
            if (v23 == NULL) goto continue_b34;
            do {
                v24 = (struct s_141a91180_34 *)v23->f0x10_64;
                sub_144d9c130(v23);
                v23 = v24;
            } while (v23 != NULL);
            v22 = a1->f0x1f48_32;
        continue_b34:
            v21 = v21 + 1;
        } while (v21 < v22);
    }
    v25 = a1->f0x1f40_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    a1->f0x1f40_64 = 0;
    a1->f0x1f50_32 = 0;
    a1->f0x1f48_32 = 0;
    v26 = a1->f0x1f30_32;
    if (v26 != 0) {
        v27 = 0;
        v28 = v26;
        do {
            v29 = *(ptr_u *)(a1->f0x1f28_64 + (v27 << 3));
            if (v29 == NULL) goto continue_b42;
            do {
                v30 = (struct s_141a91180_35 *)v29->f0x10_64;
                sub_144d9c130(v29);
                v29 = v30;
            } while (v29 != NULL);
            v28 = a1->f0x1f30_32;
        continue_b42:
            v27 = v27 + 1;
        } while (v27 < v28);
    }
    v31 = a1->f0x1f28_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    a1->f0x1f28_64 = 0;
    a1->f0x1f38_32 = 0;
    a1->f0x1f30_32 = 0;
    v32 = 0;
    do {
        v33 = (void *)a1 + 6704 + v32;
        v34 = *(ptr_u *)v33;
        if (v34 != NULL) {
            sub_1450cb0e0(v34, v33);
        }
        *(uint64_u *)v33 = 0;
        v32 = v32 - 8;
    } while (v32 != -256);
    v35 = 0;
    do {
        v36 = (void *)a1 + 6448 + v35;
        v37 = *(ptr_u *)v36;
        if (v37 != NULL) {
            sub_1450cb0e0(v37, v36);
        }
        *(uint64_u *)v36 = 0;
        v35 = v35 - 8;
    } while (v35 != -256);
    a1->f0x1624_32 = 0;
    v38 = (void *)a1->f0x1628_64;
    if (((v38 == NULL) | ((uint64_t)a1 + 5680 == (uint64_t)v38)) == 0) {
        sub_144d9c130(v38);
    }
    a1->f0x1620_32 = 64;
    a1->f0x1628_64 = 0;
    if (a1->f0x140c_8 == 1) {
        v39 = a1->f0x1400_64;
        if (v39 != 0) {
            sub_144d9c130(v39);
        }
    }
    a1->f0x1418_16 = 0;
    a1->f0x1400_64 = 0;
    a1->f0x1405_64 = 0;
    if (a1->f0x141c_8 == 1) {
        v40 = a1->f0x1410_64;
        if (v40 != 0) {
            sub_144d9c130(v40);
        }
    }
    a1->f0x1408_16 = 0;
    a1->f0x1410_64 = 0;
    a1->f0x1415_64 = 0;
    if (a1->f0x11e4_8 == 1) {
        v41 = a1->f0x11d8_64;
        if (v41 != 0) {
            sub_144d9c130(v41);
        }
    }
    a1->f0x11f0_16 = 0;
    a1->f0x11d8_64 = 0;
    a1->f0x11dd_64 = 0;
    if (a1->f0x11f4_8 == 1) {
        v42 = a1->f0x11e8_64;
        if (v42 != 0) {
            sub_144d9c130(v42);
        }
    }
    a1->f0x11e0_16 = 0;
    a1->f0x11e8_64 = 0;
    a1->f0x11ed_64 = 0;
    a1->f0x1140_64 = 8;
    sub_144e510e0((void *)a1 + 4256);
    v43 = (struct s_1450cb0e0_0 *)a1->f0x20_64;
    if (v43 != NULL) {
        sub_1450cb0e0(v43, (void *)a1 + 32);
    }
    a1->f0x20_64 = 0;
    v44 = (struct s_1450cb0e0_0 *)a1->f0x18_64;
    if (v44 != NULL) {
        sub_1450cb0e0(v44, (void *)a1 + 24);
    }
    a1->f0x18_64 = 0;
    v45 = (struct s_1450cb0e0_0 *)a1->f0x10_64;
    if (v45 != NULL) {
        sub_1450cb0e0(v45, (void *)a1 + 16);
    }
    a1->f0x10_64 = 0;
    v46 = (struct s_1450cb0e0_0 *)a1->f0x8_64;
    if (v46 != NULL) {
        sub_1450cb0e0(v46, (void *)a1 + 8);
    }
    a1->f0x8_64 = 0;
    return;
}

void sub_141a91770(uint32_t a1)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v21, v22, v25, v30, v31, v33, v34;
    void *v2, *v6, *v19, *v28;
    uint128_t v3, v7, v20, v29;
    uint64_t v16, v17, v18, v23, v24, v26, v27, v32;

    v1 = *(uint32_u *)&g_147645690;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1476456a0;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 80;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                v11 = *(uint32_u *)(v6 + ((uint64_t)v10 << 2) + 16);
                if (v11 == 0 || v11 != a1) goto continue_141a9187d;
                v12 = (v5 << 4) | v10;
                if (v12 == -1) {
                    return;
                }
                v13 = v12 >> 4;
                v14 = v13;
                v15 = v10 & 0xf;
                v16 = v1;
                for (;;) {
                    v17 = v13;
                    v18 = v17 * 80;
                    v19 = v2 + v18;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                    v22 = v21 == 0 ? 16 : ctz32(v21);
                    if (v13 != v14) {
                        if (v22 == 0) break;
                        v23 = 0;
                        for (;;) {
                            v24 = (uint64_t)v19 + (v23 << 2) + 16;
                            v25 = (*(uint32_u *)v24 >> 7) & (uint32_t)(v16 + 0x1ffffff);
                            if (v14 - v25 + (v14 < v25 ? (uint32_t)v16 : 0) <= (v13 < v25 ? (uint32_t)v16 : 0) + (v13 - v25)) break;
                            v23 = v23 + 1;
                            if (v22 == v23) {
                                v26 = v22;
                                goto L_b12;
                            }
                        }
                        v27 = v15;
                        v28 = v2 + (uint64_t)v14 * 80;
                        *(uint8_t *)(v28 + v27) = *(uint8_t *)(v19 + v23);
                        *(uint32_u *)(v28 + (v27 << 2) + 16) = *(uint32_u *)v24;
                        v2 = *(ptr_u *)&g_1476456a0;
                        v19 = v2 + v18;
                        v29 = *(uint128_t *)v19;
                        v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                        v26 = v30 != 0 ? ctz32(v30) : 16;
                    } else {
                        v26 = v22;
                        v23 = v15;
                    }
                    v31 = v26 - 1;
                    if (v31 == (uint32_t)v23) {
                        v14 = v17;
                        v15 = v23;
                    } else {
                        v32 = (uint32_t)v23;
                        *(uint8_t *)(v19 + v32) = *(uint8_t *)(v19 + v31);
                        *(uint32_u *)(v19 + (v32 << 2) + 16) = *(uint32_u *)(v19 + ((uint64_t)v31 << 2) + 16);
                        v2 = *(ptr_u *)&g_1476456a0;
                        v14 = v17;
                        v15 = v31;
                    }
                L_b12:
                    if ((uint32_t)v26 != 16) break;
                    v33 = *(uint32_u *)&g_147645690;
                    v13 = (v13 + 1) & (v33 - 1);
                    v16 = v33;
                }
                *(uint8_t *)(v2 + (uint64_t)v14 * 80 + v15) = 128;
                *(uint32_u *)&g_147645694 = *(uint32_u *)&g_147645694 - 1;
                return;
            continue_141a9187d:
                v34 = (v9 - 1) & v9;
                v9 = v34;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}

void sub_141a91980(uint32_t a1)
{
    uint64_t v1;
    void *v2;
    int32_t v3;

    sub_140004b40(&g_14ab8ffe0);
    if (*(uint32_u *)&g_14ab8ffd4 << 7 > a1) {
        v1 = *(uint64_u *)(*(uint64_u *)&g_14ab8ffd8 + ((uint64_t)(a1 >> 7) << 3)) + (uint64_t)(a1 & 0x7f) * 12;
        v2 = (void *)(v1 + 4);
        v3 = *(uint32_u *)v2;
        if (v3 >= 1) {
            *(uint32_u *)v2 = v3 - 1;
            if (v3 == 1) {
                *(uint32_u *)v1 = 0;
            }
        }
    }
    sub_144d9dab0(&g_14ab8ffe0); return;
}
