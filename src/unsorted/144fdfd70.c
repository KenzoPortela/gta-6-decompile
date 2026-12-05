#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fdfd70.h"
#include "unsorted/140003ab0.h"
#include "unsorted/14010e250.h"
#include "unsorted/140133150.h"

void sub_144fdfd70(struct s_144fdfd70_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v2, v5, v8, v12, v17, v24, v29, v31;
    uint128_t v3, v10, v27;
    bool v4, v11, v28;
    struct s_144fe0070_3 *v6, *v7, *v13, *v30;
    uint32_t v9, v14, v23, v25;
    uint8_t v15, v22;
    struct s_144fdfd70_32 *v16;
    void *v18, *v19, *v20;
    struct s_144fdfd70_33 *v21, *v26;

    v1 = a2;
    for (;;) {
        v2 = (uint64_t)a1 + 48 + (((uint32_t)v1 & 0x3f) << 5);
        v3 = *(uint128_t *)v2;
        v4 = v3 == 0;
        *(uint128_t *)v2 = v4 ? 0 : v3;
        v5 = v4 ? 0 : (uint64_t)v3;
        v6 = NULL;
        v7 = (struct s_144fe0070_3 *)(v4 ? 0 : (uint64_t)(v3 >> 64));
        for (;;) {
            v8 = (v5 >> 32) & 0xff;
            if (v8 != 0) break;
            if (v6 == v7) goto continue_b26;
            if ((uint8_t)a3 != 255) {
                v9 = a3;
            } else {
                v9 = (uint32_t)sub_144fdffd0(a1);
            }
            sub_144fe0070(a1, (uint8_t)v9, 1, v7, v6);
            a3 = v9;
            v6 = v7;
        continue_b26:
            v10 = *(uint128_t *)v2;
            v11 = v10 == (((uint128_t)(uint64_t)v7 << 64) | v5);
            *(uint128_t *)v2 = v11 ? (uint128_t)(((uint64_t)(uint8_t)a3 << 40) | (v5 & 0xff0000ffffffff) | 0x100000000) : v10;
            v12 = v11 ? v5 : (uint64_t)v10;
            v13 = (struct s_144fe0070_3 *)(v11 ? (uint64_t)v7 : (uint64_t)(v10 >> 64));
            if (((v5 ^ v12) | ((uint64_t)v7 ^ (uint64_t)v13)) == 0) {
                return;
            }
            v5 = v12;
            v7 = v13;
        }
        v14 = (uint8_t)a3 != 255 ? (uint32_t)(uint8_t)a3 : (uint32_t)(v5 >> 40);
        if (v6 == v7) {
            v15 = v14;
        } else {
            if ((uint8_t)v14 != 255) {
                v15 = v14;
            } else {
                v15 = (uint8_t)sub_144fdffd0(a1);
            }
            sub_144fe0070(a1, v15, (uint32_t)v8 == 2, v7, v6);
        }
        if (v15 != 255) {
            v16 = *(ptr_u *)(v2 + 16);
            v17 = v15 - (uint32_t)a1->f0x8_8;
            v18 = (void *)a1->f0x10_64;
            if (v16 != NULL) {
                do {
                    if (v16->f0x30_8 == 255) {
                        v16->f0x30_8 = v15;
                        v19 = v18 + (v17 << 2);
                        *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
                    }
                    v16 = (struct s_144fdfd70_32 *)v16->f0x38_64;
                } while (v16 != NULL);
                v18 = (void *)a1->f0x10_64;
            }
            if (*(uint32_u *)(v18 + (v17 << 2)) == 0) {
                sub_144fe0020(a1, v15);
            }
        }
        *(uint64_u *)(v2 + 16) = 0;
        v20 = (void *)(v2 + 24);
        v21 = *(ptr_u *)v20;
        if (v21 != NULL) {
            for (;;) {
                v22 = v21->f0x30_8;
                v23 = v22 - (uint32_t)a1->f0x8_8;
                if (v23 < a1->f0xc_32) {
                    v24 = a1->f0x10_64 + ((uint64_t)v23 << 2);
                    v25 = *(uint32_u *)v24;
                    *(uint32_u *)v24 = v25 - 1;
                    if (v25 == 1) {
                        sub_144fe0020(a1, v22);
                    }
                }
                v26 = (struct s_144fdfd70_33 *)v21->f0x40_64;
                v21->f0x30_8 = 255;
                *(uint128_u *)((void *)v21 + 56) = 0;
                if (v26 == NULL) break;
                v21 = v26;
            }
        }
        *(uint64_u *)v20 = 0;
        for (;;) {
            v27 = *(uint128_t *)v2;
            v28 = v27 == (((uint128_t)(uint64_t)v7 << 64) | v5);
            *(uint128_t *)v2 = v28 ? (uint128_t)((uint64_t)(uint32_t)(v1 + 64) | 0xff0000000000) : v27;
            v29 = v28 ? v5 : (uint64_t)v27;
            v30 = (struct s_144fe0070_3 *)(v28 ? (uint64_t)v7 : (uint64_t)(v27 >> 64));
            if (((v29 ^ v5) | ((uint64_t)v7 ^ (uint64_t)v30)) != 0) {
                v5 = v29;
                v7 = v30;
            } else {
                break;
            }
        }
        v31 = (v5 >> 48) & 0xff;
        if (v31 != 0) {
            SetEvent(*(uint64_u *)((void *)a1 + (v31 << 3) + 2088));
            v31 = __clobbered_r8;
        }
        v1 = (uint32_t)v1 + 1;
        a3 = (v31 & 0xffffffffffffff00) | 255;
    }
}

uint64_t sub_144fdffd0(struct s_144fdffd0_0 *a1)
{
    uint64_t v1;
    void *v2;
    struct s_144fdffd0_32 *v3, *v5, *v6;
    struct s_144fdffd0_33 *v4, *v7;
    uint32_t v8;

    v1 = a1->f0x0_64;
    v2 = (void *)(v1 + ((uint64_t)a1->f0xc_32 << 4));
    v3 = *(ptr_u *)(v2 + 8);
    if (v3 == v2) {
        v3 = *(ptr_u *)(v2 + 24);
    }
    v4 = (struct s_144fdffd0_33 *)v3->f0x0_64;
    v5 = (struct s_144fdffd0_32 *)v3->f0x8_64;
    v6 = v2 + 16;
    v5->f0x0_64 = (uint64_t)v4;
    v4->f0x8_64 = (uint64_t)v5;
    v7 = (struct s_144fdffd0_33 *)v6->f0x0_64;
    v3->f0x0_64 = (uint64_t)v7;
    v3->f0x8_64 = (uint64_t)v6;
    v6->f0x0_64 = (uint64_t)v3;
    v7->f0x8_64 = (uint64_t)v3;
    v8 = (uint32_t)(uint64_t)v3 - (uint32_t)v1;
    return ((uint64_t)(v8 >> 4) & 0xffffffffffffff00) | (uint8_t)((uint8_t)(v8 >> 4) + a1->f0x8_8);
}

void sub_144fe0020(struct s_144fe0020_0 *a1, uint8_t a2)
{
    void *v1, *v2, *v4, *v5, *v6;
    struct s_144fe0020_32 *v3;
    struct s_144fe0020_33 *v7;

    v1 = (void *)a1->f0x0_64;
    v2 = v1 + ((a2 - (uint64_t)a1->f0x8_8) << 4);
    v3 = *(ptr_u *)v2;
    v4 = v2 + 8;
    v5 = *(ptr_u *)v4;
    *(ptr_u *)v5 = v3;
    v3->f0x8_64 = (uint64_t)v5;
    v6 = v1 + ((uint64_t)a1->f0xc_32 << 4);
    v7 = *(ptr_u *)v6;
    *(ptr_u *)v2 = v7;
    *(ptr_u *)v4 = v6;
    *(ptr_u *)v6 = v2;
    v7->f0x8_64 = (uint64_t)v2;
    return;
}

void sub_144fe0070(void *a1, uint8_t a2, uint8_t a3, struct s_144fe0070_3 *a4, uint64_t a5)
{
    void *v1;
    struct s_144fe0070_3 *v2, *v3, *v4;
    bool v5;

    v1 = (void *)a5;
    if (a4 != v1) {
        v2 = NULL;
        for (;;) {
            v3 = (struct s_144fe0070_3 *)a4->f0x30_64;
            a4->f0x30_64 = (uint64_t)v2;
            if (v3 != v1) {
                v2 = a4;
                a4 = v3;
            } else {
                break;
            }
        }
        do {
            v4 = (struct s_144fe0070_3 *)a4->f0x30_64;
            v5 = v4 != NULL;
            sub_140133150(a1, a2, v5 | a3, a4);
            a4 = v4;
        } while (v5);
    }
    return;
}
