#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437e7610.h"
#include "unsorted/140004380.h"
#include "unsorted/140005030.h"
#include "unsorted/140006180.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14003b530.h"
#include "unsorted/140049600.h"
#include "unsorted/1400548c0.h"
#include "unsorted/1400bc5a0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1402150f0.h"
#include "unsorted/140440e30.h"
#include "unsorted/140465670.h"
#include "unsorted/1406d9590.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140c95450.h"
#include "unsorted/140d833b0.h"
#include "unsorted/141e396a0.h"
#include "unsorted/141f96920.h"
#include "unsorted/142056080.h"
#include "unsorted/1437743b0.h"
#include "unsorted/144e929d0.h"
#include "unsorted/145560970.h"

uint64_t sub_1437e7610(struct s_1437e7610_0 *a1, struct s_1437e7610_1 *a2)
{
    struct s_1437e7610_32 *v1;
    uint8_t v2;
    struct s_1437e7610_33 *v3;
    uint32_t v4, v6, v10, v11, v15, v23, v24, v25, v27, v29, v31;
    uint64_t v5, v14, v21, v22, v26;
    bool v7, v28, v33, v37;
    struct s_1437e7610_34 *v8;
    struct s_1437e7610_35 *v9;
    void *v12, *v13, *v19, *v20;
    struct s_1437e7610_36 *v16, *v17;
    int32_t v18;
    int64_t v30, v32, v34, v35, v36;
    uint64_t local_60;
    uint8_t local_58[16];

    v1 = (struct s_1437e7610_32 *)a1->f0x40_64;
    v2 = v1->f0x8_8;
    if (v2 != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    sub_140c95450(sub_141e396a0(), local_58, a1);
    v3 = *(ptr_u *)&local_58[8];
    v4 = v3->f0x0_32;
    for (;;) {
        v5 = v4;
        if ((v4 & 0x10000ff) == 0) {
            v6 = v3->f0x0_32;
            v7 = v4 == v6;
            v3->f0x0_32 = v7 ? v4 | 0x1000000 : v6;
            if (v4 != v6) {
                v4 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            if (a1->f0x10_64 != 0) {
                v8 = (struct s_1437e7610_34 *)sub_144e929d0(a2->f0x0_32);
                if ((v8->f0x99_8 & 7) != 5) {
                    sub_142056080(a1);
                } else {
                    v9 = *(ptr_u *)&g_14ab83eb8;
                    v10 = a2->f0x4_32;
                    if (((v10 == 0) | (v9 == NULL)) == 0) {
                        if (v9->f0x20_8 != 1 || v9->f0x21_8 == 1) {
                            v11 = v9->f0x14_32;
                            if (v11 == 0) goto L_b38;
                            v12 = (void *)v9->f0x18_64;
                            v13 = *(ptr_u *)&g_14ab83ec0;
                            v14 = 0;
                            for (;;) {
                                v15 = *(uint32_u *)(v12 + v14);
                                v16 = v13 + v15;
                                if (*(uint32_u *)((v15 != 0 ? (uint64_t)v16 : (uint64_t)v15) + 32) == v10) break;
                                v14 = v14 + 4;
                                if ((uint64_t)v11 << 2 == v14) {
                                    v17 = NULL;
                                    goto L_b39;
                                }
                            }
                        } else {
                            v18 = v9->f0x14_32 - 1;
                            if (v18 < 0) {
                                v17 = NULL;
                                goto L_b39;
                            }
                            v19 = (void *)v9->f0x18_64;
                            v20 = *(ptr_u *)&g_14ab83ec0;
                            v21 = 0;
                            v22 = (uint32_t)v18;
                            for (;;) {
                                v23 = (uint32_t)(v21 + v22) >> 1;
                                v24 = *(uint32_u *)(v19 + ((uint64_t)v23 << 2));
                                v16 = v20 + v24;
                                v25 = *(uint32_u *)((v24 != 0 ? (uint64_t)v16 : (uint64_t)v24) + 32);
                                if (v25 == v10) break;
                                if (v25 > v10) {
                                    v22 = v23 - 1;
                                } else {
                                    v21 = v23 + 1;
                                }
                                if ((int32_t)v21 > (int32_t)v22) {
                                    v17 = NULL;
                                    goto L_b39;
                                }
                            }
                        }
                        if (v16 != NULL) {
                            v17 = v16->f0x19_8 != 0 ? v16 : NULL;
                            goto L_b39;
                        }
                    }
                L_b38:
                    v17 = NULL;
                L_b39:
                    sub_1437743b0(v8, a1, v10, v17);
                }
                *(uint8_t *)(a1->f0x40_64 + 8) = 1;
            }
            sub_140465670(v3);
            v26 = sub_141f96920(sub_141e396a0(), local_58);
            break;
        }
        v27 = v3->f0x0_32;
        v28 = v4 == v27;
        v3->f0x0_32 = v28 ? v4 + 0x10000 : v27;
        if (v4 != v27) {
            v4 = v28 ? v5 : (uint64_t)v27;
            continue;
        }
        v29 = ((uint32_t)v3->f0x10_64 >> 7) & 0xffffff;
        v30 = v3->f0x10_64;
        v31 = v29;
        while (v31 != 0) {
            if (v30 < 4294967296) {
                pause();
                v30 = v3->f0x10_64;
            } else {
                v32 = v3->f0x10_64;
                v33 = v30 == v32;
                v3->f0x10_64 = v33 ? v30 + -4294967296 : v32;
                v34 = v33 ? v30 : v32;
                if (v30 == v34) goto L_b17;
                v30 = v34;
            }
            v31 = v31 - 1;
        }
        v35 = v3->f0x10_64;
        do {
            local_60 = v35;
            for (; v35 <= 4294967295; v35 = local_60) {
                if ((uint8_t)sub_140006180((void *)v3 + 16, 1, &local_60) != 0) goto L_b17;
            }
            v36 = v3->f0x10_64;
            v37 = v35 == v36;
            v3->f0x10_64 = v37 ? v35 + -4294967296 : v36;
            v35 = v37 ? v35 : v36;
        } while (local_60 != (uint64_t)v35);
    L_b17:
        v4 = v5;
    }
    return v26;
}

void sub_1437e7850(void)
{
    uint32_t v1, v3, v4, v5, v8, v13, v14, v17;
    void *v2, *v16, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32,
        *v33, *v34;
    uint64_t v6, v9, v12, v15, v18;
    struct s_1437e7850_32 *v7;
    struct s_1437e7850_33 *v10;
    struct s_145560970_0 *v11;
    uint8_t local_bc[4];
    uint8_t local_b8[16];
    uint8_t local_a8[32];
    uint8_t local_88[40];

    v1 = *(uint32_u *)&g_148fe3d70;
    v2 = *(ptr_u *)&g_148fe3d78;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf) * 12;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 208) {
        v7 = v2 + (v6 + 16);
        do {
            v8 = v7->f0x0_32;
            if ((~v8 & 0x3fffff) != 0) {
                v9 = sub_14003b530(&g_14a92e8a0, v8);
                if (v9 != 0) {
                    v10 = *(ptr_u *)v9;
                    if (v10 != NULL && *(uint8_t *)(v10->f0x40_64 + 8) == 0) {
                        *(uint128_t *)local_88 = 0;
                        *(uint32_u *)&local_88[24] = 4;
                        *(uint64_u *)&local_88[32] = 0;
                        *(ptr_u *)local_b8 = v10;
                        *(uint64_u *)&local_88[16] = 0x500000010;
                        *(uint32_u *)&local_88[8] = 12;
                        v11 = *(ptr_u *)&g_14a210cb0;
                        v12 = v7->f0x4_64;
                        *(ptr_u *)local_a8 = local_b8;
                        *(ptr_u *)&local_a8[8] = (void *)sub_1437e7b70;
                        *(ptr_u *)&local_a8[16] = (void *)sub_1408d04c0;
                        *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                        *(uint64_u *)&local_b8[8] = v12;
                        sub_1400548c0(v11, local_bc, local_a8, local_88);
                    }
                }
            }
            if (v4 == v3) {
                v13 = v3;
                goto continue_b22;
            }
            v13 = v4 + 1;
            for (;;) {
                if (v13 >= v3) {
                    if (v13 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v13 >> 4) * 208 + (v13 & 0xf)))) goto continue_b22;
                v13 = v13 + 1;
            }
            v13 = v3;
        continue_b22:
            v14 = *(uint32_u *)&g_148fe3d70;
            v15 = (uint64_t)(v13 >> 4) * 208 + (uint64_t)v2 + (uint64_t)(v13 & 0xf) * 12;
            v16 = *(ptr_u *)&g_148fe3d78;
            v7 = (struct s_1437e7850_32 *)(v15 + 16);
            v4 = v13;
        } while (v15 != (uint64_t)(v14 & 0xfffffff) * 208 + (uint64_t)v16);
        v17 = v14;
        v2 = v16;
    } else {
        v17 = v1;
    }
    if (v17 == 0) {
        *(uint32_u *)&g_148fe3d74 = 0;
        return;
    }
    v18 = 0;
    do {
        v19 = v2 + v18;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = v19 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = v19 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = v19 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = v19 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = v19 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = v19 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v19 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v19 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = v19 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = v19 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = v19 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = v19 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = v19 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v33 = v19 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v34 = v19 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
        }
        v18 = v18 + 208;
    } while ((uint64_t)v17 * 208 != v18);
    *(uint32_u *)&g_148fe3d74 = 0;
    return;
}

void sub_1437e7b70(void *a1)
{
    sub_1437e7610(*(uint64_u *)a1, a1 + 8); return;
}
