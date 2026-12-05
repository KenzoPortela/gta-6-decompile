#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422832e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140018d40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140068c00.h"
#include "unsorted/140084350.h"
#include "unsorted/1400b4580.h"
#include "unsorted/140c14b20.h"
#include "unsorted/142273160.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/1453bb610.h"

void sub_1422832e0(struct s_1422832e0_0 *a1, uint64_t a2)
{
    struct s_1422832e0_32 *v1;
    void *v2, *v3, *v4, *v7, *v8, *v12;
    int16_t v5, v14;
    uint32_t v6, v16;
    struct s_1422832e0_33 *v9;
    uint16_t v10;
    struct s_1422832e0_34 *v11;
    uint64_t v13, v15, v17;

    v1 = (struct s_1422832e0_32 *)a1->f0x80_64;
    if ((a1->f0x97_8 & 8) != 0) {
        if (v1->f0x13c_32 == 0) {
            return;
        }
        memset(v1->f0x130_64, (a2 & 0xffffffffffffff00) | 255, (uint64_t)v1->f0x138_32 << 2);
        v2 = (void *)v1 + 316;
        v3 = (void *)v1 + 312;
        v4 = (void *)v1 + 304;
    } else {
        v5 = a1->f0x92_16;
        if ((int32_t)v1->f0x13c_32 <= v5) {
            return;
        }
        v6 = (uint32_t)1 << ((uint8_t)v5 & 0x1f);
        v7 = (void *)v1->f0x130_64;
        v8 = v7 + ((uint64_t)((uint32_t)v5 >> 5) << 2);
        *(uint32_u *)v8 = *(uint32_u *)v8 | v6;
        if ((v1->f0x97_8 & 2) == 0) {
            v9 = (struct s_1422832e0_33 *)v1->f0x110_64;
            v10 = v9->f0x88_16;
            if (v10 == 0) {
                return;
            }
            v11 = (struct s_1422832e0_34 *)v1->f0x80_64;
            if (v11 == NULL || v11->f0x30_8 != 12) {
                return;
            }
            v12 = (void *)v9->f0x80_64;
            v13 = 0;
            do {
                v14 = *(uint16_u *)(v12 + v13);
                if ((int32_t)v11->f0x13c_32 > v14) {
                    v15 = v11->f0x130_64 + ((uint64_t)((uint32_t)v14 >> 5) << 2);
                    *(uint32_u *)v15 = *(uint32_u *)v15 | ((uint32_t)1 << ((uint8_t)v14 & 0x1f));
                }
                v13 = v13 + 2;
            } while ((uint32_t)v10 << 1 != v13);
            return;
        }
        if (v1->f0x13c_32 == 0) {
            return;
        }
        memset(v7, ((uint64_t)v6 & 0xffffffffffffff00) | 255, (uint64_t)v1->f0x138_32 << 2);
        v2 = (void *)v1 + 316;
        v3 = (void *)v1 + 312;
        v4 = (void *)v1 + 304;
    }
    v16 = *(uint32_u *)v2 & 0x1f;
    v17 = *(uint64_u *)v4 + ((uint64_t)(*(uint32_u *)v3 - 1) << 2);
    *(uint32_u *)v17 = *(uint32_u *)v17 & (-(int32_t)(v16 == 0) | ~shl32(0xffffffff, (uint8_t)v16));
    return;
}

void sub_142283440(struct s_142283440_0 *a1)
{
    uint8_t v1, v3, v4, v13;
    uint32_t v2, v6, v11, v15;
    struct s_142283440_32 *v5;
    bool v7, v14;
    struct s_142283440_33 *v8;
    struct s_142283440_34 *v9;
    struct s_142283440_35 *v10;
    uint64_t v12;

    a1->f0x94_8 = a1->f0x94_8 & 0xdf;
    v1 = a1->f0x95_8;
    if ((v1 & 8) == 0) {
        v2 = (uint32_t)a1->f0x96_16 & 0xf;
        if (v2 != 0 && v2 != 5) {
            if ((v1 & 1) == 0) {
                a1->f0x90_8 = 0;
                return;
            }
            return;
        }
    }
    v3 = a1->f0x30_8;
    if (v3 != 1) {
        v4 = 1;
    } else {
        v4 = (a1->f0xb4_32 & 0x3e) != 24;
    }
    if (a1->f0x90_8 != 0) {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
        v6 = (uint32_t)(((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32) << 2;
        v7 = (v4 | !((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v3 << 4)) + ((uint64_t)(v6 >> 5) << 2)) >> (v6 & 0x1f)) & 1)) != 0;
        if (!v7) {
            v8 = *(ptr_u *)&g_14ab44328;
            if (v8 != NULL && (*(uint8_t *)&g_14ab44325 & 0x10) == 0) {
                v9 = *(ptr_u *)&g_1485644e0;
                if ((uint8_t)sub_1422835d0(v9->f0x20_32, v9->f0x28_64, a1, v8->f0x4_32) == 0) {
                    a1->f0x95_8 = v1 & 0xfe;
                    a1->f0x90_8 = 0;
                    return;
                }
            }
        }
    }
    if ((v1 & 1) == 0) {
        return;
    }
    v10 = (struct s_142283440_35 *)a1->f0x80_64;
    if (a1->f0x92_16 != 0xffff || (a1->f0x97_8 & 8) != 0) {
        if (v10 == NULL || (v10->f0x95_8 & 1) != 0) {
            return;
        }
        sub_1422832e0(a1, v10); return;
    }
    if (v10 == NULL) {
        return;
    }
    if ((v10->f0x95_8 & 1) == 0) {
        a1->f0x90_8 = 255;
        v11 = ((uint64_t)a1 & 0xffffffffffffff00) | v10->f0x91_8;
        for (;;) {
            if ((uint8_t)v11 == 255) break;
            v12 = v11;
            v13 = v10->f0x91_8;
            v14 = (uint8_t)v11 == v13;
            v10->f0x91_8 = v14 ? 255 : v13;
            v15 = v14 ? v12 : (v12 & 0xffffffffffffff00) | v13;
            if ((uint8_t)v11 != (uint8_t)v15) {
                v11 = v15;
            } else {
                break;
            }
        }
    }
    do {
        if ((v10->f0x94_8 & 0x20) != 0) {
            return;
        }
        v10->f0x94_8 = v10->f0x94_8 | 0x20;
        v10 = (struct s_142283440_35 *)v10->f0x80_64;
    } while (v10 != NULL);
    return;
}

int8_t sub_1422835d0(uint32_t a1, void *a2, struct s_1422835d0_2 *a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v22, v24, v26, v27, v30,
        v31, v32, v33;
    uint64_t v2, v20;
    bool v5;
    uint128_t v7, v11, v25, v29;
    void *v10, *v21, *v23, *v28;
    uint32_t local_3c;

    v1 = a3->f0xcc_32;
    if ((~v1 & 0x3fffff) != 0) {
        v2 = sub_1453bb610(v1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    sub_144d9edb0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)*(uint32_u *)&g_14ab5d128 << 3)) + 8), &local_3c, *(uint32_u *)(a3->f0x20_64 + 92));
    if (a1 == 0) {
        v3 = a1 << 4;
    } else {
        v4 = local_3c & 0xfffffff;
        v5 = v4 != 0xfffffff;
        v6 = v5 ? v4 : 0xffffffff;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (a1 - 1);
            v10 = a2 + (uint64_t)v9 * 528;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    v15 = *(uint32_u *)(v10 + 16 + (v14 << 5)) & 0xfffffff;
                    if ((uint8_t)(v15 != 0xfffffff ? (uint32_t)((v4 == v15) & v5) : (uint32_t)(v4 == 0xfffffff)) == 0) goto continue_1422836ca;
                    v16 = v14 | (v9 << 4);
                    if (v16 == -1) {
                        v3 = a1 << 4;
                        goto L_b17;
                    }
                    v17 = a1 << 4;
                    if (v16 == v17) {
                        v3 = v16;
                        goto L_b17;
                    }
                    v3 = v16;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v3 >> 4) * 528 + (v3 & 0xf)))) goto L_b17;
                        v18 = v3 + 1;
                        if (v17 == v18) {
                            v3 = v17;
                            goto L_b17;
                        }
                        v3 = v18;
                    }
                continue_1422836ca:
                    v19 = (v13 - 1) & v13;
                    v13 = v19;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        v3 = a1 << 4;
    }
L_b17:
    v20 = (uint64_t)(v3 >> 4) * 528 + ((v3 & 0xf) << 5);
    if (v20 == (uint64_t)(a1 & 0xfffffff) * 528) {
        return 0;
    }
    v21 = a2 + (v20 + 16);
    v22 = *(uint32_u *)(v21 + 8);
    if (v22 == 0) {
        return 0;
    }
    v23 = *(ptr_u *)(v21 + 16);
    v24 = v22 - 1;
    v25 = (uint8_t)a4 & 0x7f;
    v26 = a4 >> 7;
    for (;;) {
        v27 = v26 & v24;
        v28 = v23 + (uint64_t)v27 * 80;
        v29 = *(uint128_t *)v28;
        v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v30 != 0) {
            v31 = (uint16_t)v30;
            do {
                v32 = ctz32(v31);
                if (*(uint32_u *)(v28 + ((uint64_t)v32 << 2) + 16) == a4) {
                    return (v32 | (v27 << 4)) != -1;
                }
                v33 = (v31 - 1) & v31;
                v31 = v33;
            } while (v31 != 0);
        }
        if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) break;
        v26 = v27 + 1;
    }
    return 0;
}
