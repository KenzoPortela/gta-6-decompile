#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412869e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140a206e0.h"
#include "unsorted/140d39250.h"
#include "unsorted/1410256f0.h"
#include "unsorted/142bedf70.h"
#include "unsorted/142c12130.h"
#include "unsorted/145109ec0.h"
#include "unsorted/145520210.h"

void sub_1412869e0(struct s_141286a10_0 *a1)
{
    if (a1 != NULL) {
        sub_1412869f0(a1); return;
    }
    return;
}

void sub_1412869f0(struct s_141286a10_0 *a1)
{
    sub_141286b80(a1);
    sub_141286a10(a1); return;
}

void sub_141286a10(struct s_141286a10_0 *a1)
{
    uint32_t v1, v3, v4, v7, v8, v9, v12, v15, v16, v19;
    struct s_141286a10_32 *v2;
    void *v5, *v17, *v18, *v20;
    struct s_141286a10_33 *v6;
    uint64_t v10, v11, v13;
    struct s_141286a10_34 *v14;

    v1 = a1->f0x90_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_141286a10_33 *)sub_145112f90(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    v7 = a1->f0x114_32;
    if (v7 == 0) {
        return;
    }
    v8 = 0;
    v9 = v7;
    for (;;) {
        v10 = v8;
        v11 = v10 << 2;
        v12 = *(uint32_u *)(a1->f0x118_64 + v11);
        v13 = (uint64_t)v12 & 0x1ffff;
        if (v13 != 0x1ffff) {
            v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
            if (v14 != NULL) {
                v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                if (((v15 >> 17) & 0x3ff) == v12 >> 22 && (v16 = v14->f0x30_32, (v15 & v16) == v16)) {
                    v17 = (void *)v14->f0x0_64;
                    if (v17 != NULL) {
                        v18 = v17 + (uint32_t)v13 * v14->f0x8_32;
                        if ((uint8_t)sub_145113050(v6->f0x1c_32, v6->f0x20_64, v18) != 0) {
                            v8 = v8 + 1;
                            goto L_b12;
                        }
                        sub_142bee560(a1, v18);
                        v9 = a1->f0x114_32;
                    }
                }
            }
        }
        v19 = v9 - 1;
        if (v19 != v8) {
            v20 = (void *)a1->f0x118_64;
            *(uint32_u *)(v20 + v11) = *(uint32_u *)(v20 + ((uint64_t)v19 << 2));
            v10 = a1->f0x114_32 - 1;
        }
        a1->f0x114_32 = v10;
        v9 = v10;
    L_b12:
        if (v8 >= v9) break;
    }
    return;
}

int32_t sub_141286b80(struct s_141286b80_0 *a1)
{
    uint8_t v1, v8, v15;
    struct s_141286b80_32 *v2;
    uint32_t v3, v5, v6, v7, v9, v11, v17, v20;
    uint64_t v4, v18;
    bool v10;
    struct s_141286b80_33 *v12;
    struct s_141286b80_34 *v13;
    struct s_141286b80_35 *v14;
    struct s_141286b80_36 *v16;
    struct s_141286b80_37 *v19;
    uint32_t local_34;

    v1 = (uint8_t)sub_140d39250(a1);
    a1->f0xee_8 = v1;
    if (v1 != 0) {
        a1->f0xef_8 = 1;
    }
    v2 = (struct s_141286b80_32 *)a1->f0x40_64;
    v3 = a1->f0x90_32;
    v4 = sub_1410256f0(v2, v3);
    if ((uint32_t)v4 == 0) {
        v5 = a1->f0xf8_32;
        v6 = a1->f0xfc_32;
        v7 = ((v6 & 0xfffffffe) ^ 2) | ((v5 & 0xfffffffe) ^ 2);
        v8 = (v7 != 0) | (v5 == v6);
        if (v8 != 0) {
            return ((uint64_t)v7 & 0xffffffffffffff00) | v8;
        }
        v9 = f32_to_i64_trunc(a1->f0xb8_f32);
        v10 = v2->f0x70_16 <= v9;
        if (v10) {
            v11 = 0xffffffff;
            v12 = NULL;
        } else {
            v12 = (struct s_141286b80_33 *)sub_145520210(v2->f0x68_64, v9);
            v11 = v12->f0x6c_32;
        }
        v13 = *(ptr_u *)&g_14abbe2e8;
        local_34 = 0;
        v14 = (struct s_141286b80_35 *)a1->f0x48_64;
        v4 = sub_142c12130(a1, (v3 & 0x1ffff) * v13->f0x8_32 + v13->f0x0_64, v14->f0x14_32, v14->f0x18_64, v5, v11, &local_34);
        v15 = 1;
        if (!v10) {
            v16 = (struct s_141286b80_36 *)v12->f0x70_64;
            if (v16 != NULL) {
                v17 = v16->f0x4_32;
                if (v17 != 0) {
                    v18 = v12->f0x40_64;
                    if (v18 != 0) {
                        v19 = (struct s_141286b80_37 *)sub_140d39360(v18);
                        if (v19 == NULL) {
                            v4 = (uint32_t)v4;
                        } else {
                            v4 = (uint32_t)v4;
                            if (v19->f0x38_64 != 0) {
                                v15 = (uint32_t)sub_142c12210(a1, v19, v17, v16->f0x8_64, a1->f0xf8_32) == 0;
                            }
                        }
                    }
                }
            }
        }
        a1->f0x100_32 = local_34;
        if ((uint32_t)v4 == 0 && v15 != 0) {
            v20 = a1->f0xf8_32;
            a1->f0xfc_32 = v20;
            v4 = v20;
        }
    } else {
        a1->f0xfc_32 = v4;
        a1->f0x100_32 = 0;
    }
    return v4;
}
