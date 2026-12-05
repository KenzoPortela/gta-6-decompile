#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c73b70.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c60.h"
#include "unsorted/14011f640.h"
#include "unsorted/1406b9830.h"
#include "unsorted/1411a1610.h"
#include "unsorted/1415dd550.h"
#include "unsorted/1417840f0.h"
#include "unsorted/14184eec0.h"
#include "unsorted/141850b00.h"
#include "unsorted/141c74310.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14594d0e0.h"

void sub_141c73b70(struct s_141c73b70_0 *a1, struct s_141c73b70_1 *a2, uint32_t a3, uint16_t a4)
{
    uint32_t v1, v2, v3, v5, v6, v7, v9, v12, v22, v23, v29, v30, v36, v37, v43, v44, v46, v48, v53, v54;
    int32_t v4, v8;
    uint64_t v10, v11, v13, v15, v16, v20, v27, v34, v41, v51;
    void *v14, *v18, *v21, *v24, *v25, *v28, *v31, *v32, *v35, *v38, *v39, *v42, *v45, *v47, *v49, *v52,
        *v55;
    int64_t v17;
    uint16_t v19, v26, v33, v40, v50;
    uint32_t local_5c;
    uint8_t local_58[16];

    local_5c = a3;
    v1 = a1->f0x0_32;
    v2 = v1 * 5;
    if (v2 <= a2->f0x1a_16) {
        v3 = v2;
        v4 = v1;
    } else {
        sub_141c73f60((void *)a2 + 16, v2, a2->f0x18_16);
        v5 = a1->f0x0_32;
        v3 = v5 * 5;
        v4 = v5;
    }
    a2->f0x18_16 = v2;
    if (v3 <= a2->f0xa_16) {
        v6 = v3;
    } else {
        sub_141c73f60(a2, v3, a2->f0x8_16);
        v7 = a1->f0x0_32;
        v6 = v7 * 5;
        v4 = v7;
    }
    a2->f0x8_16 = v3;
    if (v6 <= a2->f0x2a_16) {
        v8 = v6;
    } else {
        sub_1411a1610((void *)a2 + 32, v6, a2->f0x28_16);
        v9 = a1->f0x0_32;
        v4 = v9;
        v8 = v9 * 5;
    }
    a2->f0x28_16 = v6;
    if (v4 >= 1) {
        v10 = 0;
        do {
            v11 = v10 << 3;
            *(uint64_u *)(a2->f0x10_64 + v11) = 0;
            *(uint64_u *)(a2->f0x0_64 + v11) = 0;
            v10 = v10 + 1;
        } while ((uint32_t)(v8 > 1 ? v8 : 1) != v10);
    }
    sub_141c73fc0(local_58, &local_5c);
    if ((int32_t)a1->f0x0_32 < 1) {
        return;
    }
    v12 = *(uint32_u *)&local_58[12];
    v13 = (uint64_t)(v12 >> 4) * 400 + *(uint64_u *)local_58 + (uint64_t)(v12 & 0xf) * 24;
    v14 = (void *)(v13 + 24);
    v15 = 0;
    v16 = 0;
    v17 = 0;
    do {
        if (a1->f0x20_32 != 0) {
            v18 = (void *)(v13 + 32);
            v19 = *(uint16_u *)v18;
            if (v19 != *(uint16_u *)(v13 + 34)) {
                v20 = v19;
            } else {
                sub_141c741f0(v14, (uint64_t)v19 + 16, v19);
                v20 = *(uint16_u *)v18;
            }
            v21 = *(ptr_u *)v14;
            *(uint16_u *)v18 = v20 + 1;
            v22 = a1->f0x4_32;
            v23 = a1->f0x8_32;
            v24 = v21 + ((uint32_t)((uint64_t)(uint16_t)v20 * 3) << 4);
            *(uint8_t *)(v24 + 20) = 0;
            *(uint32_u *)v24 = v22;
            *(uint32_u *)(v24 + 4) = v23;
            *(uint32_u *)(v24 + 8) = ((v22 + 255) & 0xffffff00) * v23;
            *(uint32_u *)(v24 + 12) = 4096;
            *(uint16_u *)(v24 + 16) = a4;
            *(uint16_u *)(v24 + 18) = 258;
            *(uint32_u *)(a2->f0x20_64 + v16) = v15;
            v15 = (uint32_t)v15 + 1;
        }
        if (a1->f0x30_32 != 0) {
            v25 = (void *)(v13 + 32);
            v26 = *(uint16_u *)v25;
            if (v26 == *(uint16_u *)(v13 + 34)) {
                sub_141c741f0(v14, (uint64_t)v26 + 16, v26);
                v27 = *(uint16_u *)v25;
            } else {
                v27 = v26;
            }
            v28 = *(ptr_u *)v14;
            *(uint16_u *)v25 = v27 + 1;
            v29 = a1->f0xc_32;
            v30 = a1->f0x10_32;
            v31 = v28 + ((uint32_t)((uint64_t)(uint16_t)v27 * 3) << 4);
            *(uint8_t *)(v31 + 20) = 0;
            *(uint32_u *)v31 = v29;
            *(uint32_u *)(v31 + 4) = v30;
            *(uint32_u *)(v31 + 8) = ((v29 + 255) & 0xffffff00) * v30;
            *(uint32_u *)(v31 + 12) = 4096;
            *(uint16_u *)(v31 + 16) = a4;
            *(uint16_u *)(v31 + 18) = 258;
            *(uint32_u *)(a2->f0x20_64 + v16 + 4) = v15;
            v15 = (uint32_t)v15 + 1;
        }
        if (a1->f0x40_32 != 0) {
            v32 = (void *)(v13 + 32);
            v33 = *(uint16_u *)v32;
            if (v33 == *(uint16_u *)(v13 + 34)) {
                sub_141c741f0(v14, (uint64_t)v33 + 16, v33);
                v34 = *(uint16_u *)v32;
            } else {
                v34 = v33;
            }
            v35 = *(ptr_u *)v14;
            *(uint16_u *)v32 = v34 + 1;
            v36 = a1->f0xc_32;
            v37 = a1->f0x10_32;
            v38 = v35 + ((uint32_t)((uint64_t)(uint16_t)v34 * 3) << 4);
            *(uint8_t *)(v38 + 20) = 0;
            *(uint32_u *)v38 = v36;
            *(uint32_u *)(v38 + 4) = v37;
            *(uint32_u *)(v38 + 8) = ((v36 + 255) & 0xffffff00) * v37;
            *(uint32_u *)(v38 + 12) = 4096;
            *(uint16_u *)(v38 + 16) = a4;
            *(uint16_u *)(v38 + 18) = 258;
            *(uint32_u *)(a2->f0x20_64 + v16 + 8) = v15;
            v15 = (uint32_t)v15 + 1;
        }
        if (a1->f0x50_32 != 0) {
            v39 = (void *)(v13 + 32);
            v40 = *(uint16_u *)v39;
            if (v40 != *(uint16_u *)(v13 + 34)) {
                v41 = v40;
            } else {
                sub_141c741f0(v14, (uint64_t)v40 + 16, v40);
                v41 = *(uint16_u *)v39;
            }
            v42 = *(ptr_u *)v14;
            *(uint16_u *)v39 = v41 + 1;
            v43 = a1->f0x4_32;
            v44 = a1->f0x8_32;
            v45 = v42 + ((uint32_t)((uint64_t)(uint16_t)v41 * 3) << 4);
            *(uint8_t *)(v45 + 20) = 0;
            *(uint32_u *)v45 = v43;
            *(uint32_u *)(v45 + 4) = v44;
            *(uint32_u *)(v45 + 8) = ((v43 + 255) & 0xffffff00) * v44;
            *(uint32_u *)(v45 + 12) = 4096;
            *(uint16_u *)(v45 + 16) = a4;
            *(uint16_u *)(v45 + 18) = 258;
            v46 = v15;
            v15 = (uint32_t)(v15 + 1);
        } else {
            v46 = 0xfffffffe;
        }
        v47 = (void *)a2->f0x20_64;
        *(uint32_u *)(v47 + v16 + 12) = v46;
        if (a1->f0x60_32 == 0) {
            v48 = 0xfffffffe;
            goto continue_b24;
        }
        v49 = (void *)(v13 + 32);
        v50 = *(uint16_u *)v49;
        if (v50 != *(uint16_u *)(v13 + 34)) {
            v51 = v50;
        } else {
            sub_141c741f0(v14, (uint64_t)v50 + 16, v50);
            v51 = *(uint16_u *)v49;
            v47 = (void *)a2->f0x20_64;
        }
        v52 = *(ptr_u *)v14;
        *(uint16_u *)v49 = v51 + 1;
        v53 = a1->f0x4_32;
        v54 = a1->f0x8_32;
        v55 = v52 + ((uint32_t)((uint64_t)(uint16_t)v51 * 3) << 4);
        *(uint8_t *)(v55 + 20) = 0;
        *(uint32_u *)v55 = v53;
        *(uint32_u *)(v55 + 4) = v54;
        *(uint32_u *)(v55 + 8) = ((v53 + 255) & 0xffffff00) * v54;
        *(uint32_u *)(v55 + 12) = 4096;
        *(uint16_u *)(v55 + 16) = a4;
        *(uint16_u *)(v55 + 18) = 258;
        v48 = v15;
        v15 = (uint32_t)(v15 + 1);
    continue_b24:
        *(uint32_u *)(v47 + v16 + 16) = v48;
        v17 = v17 + 1;
        v16 = v16 + 20;
    } while (v17 < (int32_t)a1->f0x0_32);
    return;
}

void sub_141c73f60(struct s_141c73f60_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)sub_144d9c140(8, (int64_t)a2 << 3);
    memcpy(v2, v1, (uint64_t)a3 << 3);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

uint64_t sub_141c73fc0(struct s_141c73fc0_0 *a1, void *a2)
{
    uint64_t v1, v3, v4;
    uint32_t v2;

    v1 = sub_141c74010(a1, a2);
    if (a1->f0x10_8 == 1) {
        v2 = a1->f0xc_32;
        v3 = v2 & 0xf;
        v4 = (uint64_t)(v2 >> 4) * 400 + a1->f0x0_64 + v3 * 24;
        *(uint32_u *)(v4 + 16) = *(uint32_u *)a2;
        *(uint64_u *)(v4 + 24) = 0;
        *(uint32_u *)(v4 + 32) = 0;
        v1 = v3 * 3;
    }
    return v1;
}

int32_t sub_141c74010(struct s_141c74010_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30;
    void *v8, *v11;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_149165aa0;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint32_u *)a2;
            v4 = v1 - 1;
            v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = *(ptr_u *)&g_149165aa8;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = (v7 >> 7) & v4;
            for (;;) {
                v11 = v8 + (uint64_t)v10 * 400;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v11 + 16 + (uint64_t)v15 * 24) != v3) goto continue_141c7411e;
                        v16 = v1 << 4;
                        v17 = v15 | (v10 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b10;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b10:
                        a1->f0x8_32 = v16;
                        a1->f0xc_32 = v18;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v8;
                        return v16;
                    continue_141c7411e:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v22 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v23 = *(uint32_u *)&g_149165aa4;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                v25 = v1 << 4;
                *(uint8_t *)(v11 + v24) = v9;
                v26 = (v10 << 4) | v24;
                *(uint32_u *)&g_149165aa4 = v23 + 1;
                if (v26 == v25) {
                    v27 = v25;
                } else {
                    v28 = v26;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf)))) {
                            v27 = v28;
                            goto L_b21;
                        }
                        v29 = v28 + 1;
                        v28 = v29;
                    } while (v25 != v28);
                    v27 = v25;
                }
            L_b21:
                a1->f0x0_64 = (uint64_t)v8;
                a1->f0x8_32 = v25;
                a1->f0xc_32 = v27;
                a1->f0x10_8 = 1;
                v30 = v25;
                break;
            }
            v2 = v23;
        }
        sub_14594d0e0(v2 << 1);
    }
    return v30;
}

void sub_141c741f0(struct s_141c741f0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v8, v9, v10, v12;
    void *v2, *v4, *v6;
    struct s_1417840f0_1 *v7;
    struct s_141c741f0_32 *v11;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 4) + (v1 << 5);
    v4 = (void *)sub_144d9c140(8, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = v4;
        v7 = v2 + 40;
        v8 = (v5 << 4) + (v5 << 5);
        for (;;) {
            if (v6 != NULL) {
                *(uint64_u *)(v6 + 32) = *(uint64_u *)((void *)v7 - 8);
                *(v256_u *)v6 = *(v256_u *)((void *)v7 - 40);
                sub_1417840f0(v6 + 40, v7);
            }
            v7 = (void *)v7 + 48;
            local_50 = (uint64_t)v7;
            v9 = v8 - 48;
            local_48 = v9;
            if (v8 == 48) break;
            v6 = v6 + 48;
            v8 = v9;
        }
    }
    if (a3 != a2) {
        v10 = (v5 << 4) + (v5 << 5);
        v11 = v4 + v10;
        v12 = v3 - v10;
        do {
            if (v11 != NULL) {
                v11->f0x18_32 = 0;
                v11->f0x20_64 = 0;
                v11->f0x28_64 = 0xfffffff;
                *(uint64_u *)v11 = 0;
                *(uint64_u *)((void *)v11 + 8) = 0x100000000000;
                v11->f0x10_16 = 0xffff;
                v11->f0x13_16 = 1;
            }
            v11 = (void *)v11 + 48;
            v12 = v12 - 48;
        } while (v12 != 0);
    }
    sub_141c74310(v2, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v4;
    return;
}
