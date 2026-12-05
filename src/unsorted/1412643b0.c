#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412643b0.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1402b8320.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/141264780.h"
#include "unsorted/14455e980.h"
#include "unsorted/14503d800.h"

void sub_1412643b0(struct s_1412643b0_0 *a1, struct s_1412643b0_1 *a2)
{
    uint64_t v1, v2, v4, v8, v14, v15, v17;
    void *v3, *v5, *v6, *v9, *v10, *v16;
    struct s_1412643b0_32 *v7;
    struct s_1412643b0_33 *v11, *v13;
    struct s_1412643b0_34 *v12;
    uint64_t local_30;

    v1 = a1->f0x40_64;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            if (v1 < 3) {
                v3 = (void *)a1 + 72;
            } else {
                v3 = (void *)a1->f0x48_64;
            }
            v4 = v2 << 3;
            sub_141264510(*(uint64_u *)(v3 + v4), a2);
            v1 = a1->f0x40_64;
            if (v1 < 3) {
                v5 = (void *)a1 + 72;
            } else {
                v5 = (void *)a1->f0x48_64;
            }
            v6 = v5 + v4;
            v7 = *(ptr_u *)v6;
            if (v7->f0x40_32 == 0) {
                sub_14503e5c0(v7);
                memmove(v6, v6 + 8, (~v2 + a1->f0x40_64) << 3);
                v8 = a1->f0x40_64;
                v1 = v8 - 1;
                a1->f0x40_64 = v1;
                if (v8 == 3) {
                    v9 = (void *)a1->f0x48_64;
                    *(uint128_u *)&a1->f0x48_64 = *(uint128_u *)v9;
                    v10 = *(ptr_u *)&g_14abcc310;
                    VCALL(v10, 12)(v10, v9);
                    v1 = a1->f0x40_64;
                }
                v2 = v2 - 1;
            }
            v2 = v2 + 1;
            if (v2 >= v1) break;
        }
    }
    v11 = (struct s_1412643b0_33 *)a1->f0x58_64;
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_1412643b0_34 *)sub_1406febe0(a2->f0x38_64);
    if (v12 != NULL && (v12->f0x21_8 & 1) != 0) {
        sub_14455e980(v12->f0xe0_64, &local_30);
        v13 = (struct s_1412643b0_33 *)a1->f0x58_64;
        v14 = local_30;
        v15 = v13->f0x20_64;
        if (v15 != 0) {
            v16 = (void *)v13->f0x18_64;
            v17 = 0;
            while (*(uint64_u *)(v16 + (v17 << 3)) != v14) {
                v17 = v17 + 1;
                if (v15 == v17) goto L_b22;
            }
            sub_140186d00(v13, v17, 1);
        }
    L_b22:
        if (v14 != (uint64_t)&g_146d328f8) {
            sub_1402b8320(*(uint64_u *)v14);
        }
        v11 = (struct s_1412643b0_33 *)a1->f0x58_64;
    }
    if (v11->f0x20_64 == 0) {
        sub_14503e5c0(v11);
        a1->f0x58_64 = 0;
    }
    return;
}

void sub_141264510(struct s_141264510_0 *a1, void *a2)
{
    uint64_t v1, v2, v6;
    void *v3, *v4, *v5;

    v1 = a1->f0x68_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)a1->f0x60_64;
        v4 = v3 + (v2 << 3);
        if (*(uint64_u *)v4 != (uint64_t)a2) goto continue_b6;
        if (v1 == 1) {
            if (a1->f0x70_64 >= 2) {
                v5 = *(ptr_u *)&g_14abcc310;
                VCALL(v5, 12)(v5, v3, v1);
                a1->f0x60_64 = 0;
                a1->f0x70_64 = 0;
            }
            v6 = 0;
        } else {
            memmove(v4, v4 + 8, (v1 + ~v2) << 3);
            v6 = a1->f0x68_64 - 1;
        }
        a1->f0x68_64 = v6;
        sub_1412645b0(a1, (uint32_t)v2, 1);
        v2 = v2 - 1;
        v1 = a1->f0x68_64;
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < v1);
    return;
}

void sub_1412645b0(struct s_1412645b0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint128_t xmm6;
    uint128_t xmm0;
    uint64_t v1, v16, v18, v19, v20;
    struct s_1412645b0_32 *v2, *v15;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    void *v13, *v14, *v17, *v22, *v23;
    struct s_14503e5c0_0 *v21;

    v1 = a3;
    v2 = (struct s_1412645b0_32 *)a1->f0x28_64;
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = v2->f0x48_32;
        v6 = a2 - v3;
        v7 = v5 - v6;
        if (v5 <= v6) {
            v8 = v5;
            v9 = v4;
            v2 = (struct s_1412645b0_32 *)v2->f0x8_64;
            v3 = v3 + v8;
        } else if (a2 != v3) {
            v10 = v4 < v7 ? v4 : v7;
            v11 = v5 - v10;
            v2->f0x48_32 = v11;
            if (v2->f0x28_32 == 2) {
                v12 = v11;
            } else {
                v2->f0x28_32 = 3;
                if (v2->f0x20_64 == 0) {
                    v12 = v11;
                } else {
                    v13 = (void *)v2->f0x18_64;
                    *(ptr_u *)(v2->f0x10_64 + 8) = v13;
                    *(uint64_u *)v13 = v2->f0x10_64;
                    *(uint128_u *)&v2->f0x10_64 = v_eq32x4(xmm6, xmm6);
                    v2->f0x20_64 = 0;
                    v12 = v2->f0x48_32;
                }
            }
            v4 = v4 - v10;
            v9 = v4;
            v2 = (struct s_1412645b0_32 *)v2->f0x8_64;
            v3 = v3 + v12;
        } else {
            v9 = v4 - v5;
            if (v4 < v5) {
                v2->f0x48_32 = v5 - v4;
                if (v2->f0x28_32 == 2) break;
                v2->f0x28_32 = 3;
                if (v2->f0x20_64 == 0) break;
                v14 = (void *)v2->f0x18_64;
                *(ptr_u *)(v2->f0x10_64 + 8) = v14;
                *(uint64_u *)v14 = v2->f0x10_64;
                *(uint128_u *)&v2->f0x10_64 = v_eq32x4(xmm0, xmm0);
                v2->f0x20_64 = 0;
                break;
            }
            v15 = (struct s_1412645b0_32 *)v2->f0x8_64;
            ((uint64_t (*)(FD_ANYARGS))sub_141264780)(v2,   &xmm0);
            v2 = v15;
            v3 = a2;
            v4 = v9;
        }
        if ((((uint64_t)v2 == (uint64_t)a1 + 32) | (v9 == 0)) == 1) break;
    }
    v16 = a1->f0x40_64;
    if (v16 == v1) {
        sub_140715590((void *)a1 + 56, (void *)a1 + 56, 0);
    } else {
        v17 = (void *)a1->f0x38_64;
        v18 = a2;
        if (a3 != 0) {
            v19 = v1 << 4;
            do {
                v20 = (v18 << 4) + (uint64_t)v17 - 8 + v19;
                v21 = *(ptr_u *)v20;
                if (v21 != NULL) {
                    sub_14503e5c0(v21);
                }
                v22 = *(ptr_u *)(v20 - 8);
                if ((void *)v22 != &g_146d328f8) {
                    sub_1402b8320(*(uint64_u *)v22);
                }
                v19 = v19 - 16;
            } while (v19 != 0);
            v16 = a1->f0x40_64;
            v17 = (void *)a1->f0x38_64;
        }
        v23 = v17 + (v18 << 4);
        memmove(v23, v23 + (v1 << 4), (v16 - v1 - v18) << 4);
        a1->f0x40_64 = a1->f0x40_64 - v1;
    }
    if (a1->f0x50_32 > a2) {
        a1->f0x50_32 = a2;
    }
    return;
}
