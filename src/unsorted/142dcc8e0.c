#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dcc8e0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/140661620.h"
#include "unsorted/140886720.h"
#include "unsorted/140962fb0.h"
#include "unsorted/140b2ce50.h"
#include "unsorted/141629b10.h"
#include "unsorted/142368ff0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144ef6160.h"
#include "unsorted/144fc0fb0.h"
#include "unsorted/1451ae730.h"
#include "unsorted/1454387b0.h"
#include "unsorted/145a46800.h"
#include "unsorted/145cb85f0.h"

uint64_t sub_142dcc8e0(struct s_142dcc8e0_0 *a1, struct s_142dcc8e0_1 *a2, uint8_t a3)
{
    void *v1, *v9, *v19, *v25, *v26;
    uint64_t v2, v3, v13;
    uint8_t v4, v21;
    uint32_t v5, v7, v8, v11, v12, v16, v17, v18, v20, v23, v24;
    struct s_142dcc8e0_34 *v6;
    struct s_142dcc8e0_36 *v10;
    struct s_142368ff0_1 *v14;
    struct s_142dcc8e0_32 *v15;
    struct s_142dcc8e0_33 *v22;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = sub_144ef6160(v1);
    v3 = a2->f0xe0_64;
    if ((int32_t)v3 < 0) {
        v4 = ((uint8_t)v2 ^ 1) | (uint8_t)(((uint32_t)v3 >> 18) & 1);
        if (v4 != 0) {
            return (v2 & 0xffffffffffffff00) | v4;
        }
        v5 = a2->f0x100_32;
        if (v5 != 0x1ffff) {
            v6 = *(ptr_u *)&g_14abb6918;
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) == 0) {
                if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 != NULL) {
                        v10 = (struct s_142dcc8e0_36 *)sub_1454387b0(*(uint32_u *)(v9 + v7 * v6->f0x8_32 + 156));
                        if ((uint8_t)(uint64_t)v10 == 0) {
                            return (uint64_t)v10;
                        }
                    }
                }
            }
        }
    } else {
        a2->f0xe0_64 = v3 | 0x80000000;
    }
    v11 = a1->f0x18_32;
    if ((v11 >> 9) & 1) {
        v10 = (struct s_142dcc8e0_36 *)(uint64_t)v11;
    } else {
        a1->f0x18_32 = v11 | 0x200;
        v10 = (struct s_142dcc8e0_36 *)(a1->f0x30_64 | a1->f0x20_64);
        if (v10 != NULL) {
            v10 = (struct s_142dcc8e0_36 *)((fn_t)a1->f0x38_64)((void *)a1 + 32, 9);
        }
    }
    if (a3 != 0) {
        return (uint64_t)v10;
    }
    v10 = (struct s_142dcc8e0_36 *)sub_141629b60(*(uint32_u *)(v1 + 156), (uint16_t)*(uint32_u *)(v1 + 236));
    if ((uint8_t)(uint64_t)v10 != 0) {
        return (uint64_t)v10;
    }
    v12 = a2->f0x100_32;
    if (v12 == 0x1ffff) {
        v13 = __clobbered_r9;
        v14 = NULL;
    } else {
        v15 = *(ptr_u *)&g_14abb6918;
        v16 = v12 & 0x1ffff;
        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        v18 = ~v17 & v15->f0x30_32;
        if (v18 != 0) {
            v13 = v18;
            v14 = NULL;
        } else if ((v17 & 0x7fe0000) != (v12 & 0xfffe0000)) {
            v13 = v18;
            v14 = NULL;
        } else {
            v19 = (void *)v15->f0x0_64;
            if (v19 == NULL) {
                v13 = v18;
                v14 = NULL;
            } else {
                v14 = v19 + v16 * v15->f0x8_32;
                if ((uint8_t)sub_142368ff0(v1, v14) != 0) {
                    v20 = a2->f0x100_32;
                    v21 = 1;
                    if (v20 == 0x1ffff) {
                        return sub_145a46800(a1, a1->f0x8_64 & 0xfffffffffffffff0, v21);
                    }
                    v22 = *(ptr_u *)&g_14abb6918;
                    v23 = v20 & 0x1ffff;
                    v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
                    if ((~v24 & v22->f0x30_32) != 0 || (v24 & 0x7fe0000) != (v20 & 0xfffe0000)) {
                        return sub_145a46800(a1, a1->f0x8_64 & 0xfffffffffffffff0, v21);
                    }
                    v25 = (void *)v22->f0x0_64;
                    if (v25 == NULL) {
                        return sub_145a46800(a1, a1->f0x8_64 & 0xfffffffffffffff0, v21);
                    }
                    if ((uint8_t)sub_144da28f0(*(uint32_u *)(v25 + v23 * v22->f0x8_32 + 156)) == 0) {
                        return sub_145a46800(a1, a1->f0x8_64 & 0xfffffffffffffff0, v21);
                    }
                    sub_145cb85f0(a2);
                    return sub_145a46800(a1, a1->f0x8_64 & 0xfffffffffffffff0, v21);
                }
                v13 = __clobbered_r9;
            }
        }
    }
    v10 = (struct s_142dcc8e0_36 *)sub_1406618e0(*(uint32_u *)(a2->f0x150_64 + 12), 3);
    if ((uint8_t)(uint64_t)v10 == 0) {
        return (uint64_t)v10;
    }
    v10 = (struct s_142dcc8e0_36 *)sub_1451ae730(v1, 3, __noarg, v13);
    if (v10 == NULL || (uint8_t)(v10->f0xfa_8 - 9) > 2) {
        return (uint64_t)v10;
    }
    v26 = (void *)sub_1451ae730(v14, __noarg, __noarg, __noarg);
    if (v26 == v10) {
        return (uint64_t)v26;
    }
    v10 = (struct s_142dcc8e0_36 *)sub_144fc0fb0(v10->f0x30_8, v10->f0x9c_32);
    if (v10 == v1) {
        return sub_145a46800(a1, a1->f0x8_64 & 0xfffffffffffffff0, 0);
    }
    return (uint64_t)v10;
}
