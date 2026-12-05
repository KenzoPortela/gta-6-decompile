#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14546a1c0.h"
#include "unsorted/140007980.h"
#include "unsorted/140070be0.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1407decb0.h"
#include "unsorted/1407df100.h"
#include "unsorted/141116f00.h"
#include "unsorted/141966420.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1454520b0.h"

void sub_14546a1c0(uint32_t a1)
{
    uint64_t r8;
    uint64_t r9;
    uint32_t v1, v2, v5, v6, v8, v20, v21, v22, v27, v28;
    uint64_t v3, v14, v15, v18, v23, v24, v25;
    void *v4, *v9, *v10, *v13, *v29, *v30, *v31;
    uint8_t v7;
    struct s_14546a1c0_32 *v11;
    uint16_t v12;
    int16_t v16;
    struct s_14546a1c0_33 *v17;
    struct s_14546a1c0_34 *v19;
    bool v26;

    v1 = *(uint32_u *)&g_148982234;
    v2 = a1 & 0x3fffff;
    v3 = v1;
    v4 = (void *)(((uint64_t)v1 << 6) + *(uint64_u *)&g_148982238);
    v5 = v1 + 1;
    while ((int32_t)v3 >= 1) {
        v6 = *(uint32_u *)(v4 - 16) & 0x3fffff;
        v7 = v2 == v6;
        if (v6 == 0x3fffff) {
            r8 = (r8 & 0xffffffffffffff00) | (uint8_t)(v2 == 0x3fffff);
            r9 = (r9 & 0xffffffffffffff00) | v7;
        } else {
            r9 = (r9 & 0xffffffffffffff00) | (v7 & (v2 != 0x3fffff));
            r8 = (uint32_t)r9;
        }
        v3 = v3 - 1;
        v8 = v5 - 1;
        if ((uint8_t)r8 != 0) {
            v9 = v4 - 24;
            sub_14546a420(*(uint64_u *)v9);
            v10 = v4 - 32;
            v11 = *(ptr_u *)v10;
            v12 = v11->f0xb8_16;
            if (v12 != 0) {
                v13 = (void *)v11->f0xb0_64;
                v14 = 0;
                do {
                    sub_141966570(*(uint32_u *)(v13 + v14));
                    v14 = v14 + 4;
                } while ((uint32_t)v12 << 2 != v14);
                v11 = *(ptr_u *)v10;
            }
            if (v11->f0x108_16 != 0) {
                v15 = 0;
                for (;;) {
                    v16 = *(uint16_u *)(v11->f0x80_64 + ((uint64_t)*(uint16_u *)(v11->f0x110_64 + (v15 << 1)) << 1));
                    if (v16 <= -1) {
                        sub_1407df100((uint32_t)(uint16_t)v16 & 0x7fff);
                        v11 = *(ptr_u *)v10;
                    }
                    v15 = v15 + 1;
                    if (v15 >= v11->f0x108_16) break;
                }
            }
            v17 = *(ptr_u *)v9;
            if (v17 != NULL) {
                v17->f0x4_32 = 0;
                v18 = v17->f0x8_64;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                v17->f0x0_32 = 0;
                v17->f0x8_64 = 0;
                v19 = *(ptr_u *)&g_148d7aac0;
                v20 = ((uint64_t)v17 - v19->f0x0_64) / v19->f0x8_32;
                v21 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
                v22 = v21 < 0xfffe0000 ? v21 + 0x20000 : (v20 & 0x1ffff) | 0x20000;
                v23 = v19->f0x20_64;
                v19->f0x10_32 = v19->f0x10_32 - 1;
                v24 = v22 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v19->f0x28_64 + (v24 << 2)) = ((uint32_t)v23 & 0x1ffff) | (v22 & 0xfffe0000);
                    v25 = v19->f0x20_64;
                    v26 = v23 == v25;
                    v19->f0x20_64 = v26 ? ((v23 & 0xffffffff00000000) | v24) + 0x100000000 : v25;
                    if (v23 != v25) {
                        v23 = v26 ? v23 : v25;
                    } else {
                        break;
                    }
                }
                if (v19->f0x18_64 != 0) {
                    sub_140189080(v19, v17);
                }
            }
            v27 = *(uint32_u *)&g_148982234;
            if (v27 == v8) {
                v28 = v8;
            } else {
                v29 = *(ptr_u *)&g_148982238;
                v30 = v29 + ((uint64_t)(v27 - 1) << 6);
                v31 = v29 + (v3 << 6);
                *(uint128_t *)v31 = *(uint128_t *)v30;
                *(uint128_t *)(v31 + 16) = *(uint128_t *)(v30 + 16);
                *(uint64_u *)(v31 + 45) = *(uint64_u *)(v30 + 45);
                *(uint128_t *)(v31 + 32) = *(uint128_t *)(v30 + 32);
                v28 = *(uint32_u *)&g_148982234;
            }
            *(uint32_u *)&g_148982234 = v28 - 1;
            return;
        }
        v4 = v4 - 64;
        v5 = v8;
    }
    return;
}

void sub_14546a420(uint64_t a1)
{
    struct s_14546a420_32 *v1;
    uint32_t v2, v5, v6, v7, v9, v10, v11;
    uint64_t v3, v8;
    void *v4;

    v1 = *(ptr_u *)&g_1499aaf18;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return;
    }
    v7 = v2;
    do {
        v8 = v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3;
        if (*(uint64_u *)(v8 + 32) == a1 || *(uint64_u *)(v8 + 24) == a1 || *(uint64_u *)(v8 + 16) == a1) {
            sub_1454520b0(*(uint64_u *)(v8 + 8) & 0xfffffffffffffff0, 0, 0);
            v7 = v1->f0xc_32;
        }
        v9 = v3 + 1;
        v10 = v7 > v9 ? v7 : v9;
        for (;;) {
            if (v10 - 1 == (uint32_t)v3) {
                v3 = v10;
                break;
            }
            v11 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v11 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v11;
                break;
            }
            v3 = v11;
        }
    } while ((uint32_t)v3 != v2);
    return;
}
