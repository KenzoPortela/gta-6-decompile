#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439bef80.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/140218100.h"
#include "unsorted/140305ad0.h"
#include "unsorted/140486630.h"
#include "unsorted/140557b60.h"
#include "unsorted/144fdef30.h"

void sub_1439bef80(void *a1, void *a2)
{
    uint64_t v1, v2, v3, v7;
    uint32_t v4, v5;
    bool v6;

    for (;;) {
        v1 = *(uint32_u *)a1;
        for (;;) {
            v2 = (uint32_t)v1 & 0x1f;
            v3 = (uint64_t)a1 + (v2 << 2) + 8;
            if (*(uint32_u *)v3 != (uint32_t)v1) break;
            v4 = v1 + 1;
            v5 = *(uint32_u *)a1;
            v6 = (uint32_t)v1 == v5;
            *(uint32_u *)a1 = v6 ? v4 : v5;
            v7 = v6 ? (uint64_t)(uint32_t)v1 : (uint64_t)v5;
            if ((uint32_t)v1 == (uint32_t)v7) {
                *(ptr_u *)(a1 + (v2 << 3) + 136) = a2;
                *(uint32_u *)v3 = v4;
                return;
            }
            v1 = v7;
        }
    }
}

void sub_1439befc0(struct s_1439befc0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v15, v16, v17, v24, v25, v26;
    uint64_t v2, v10, v13, v18, v19, v20, v23, v27, v28, v29;
    struct s_1439befc0_32 *v3;
    void *v8;
    struct s_140557b60_0 *v9;
    struct s_1439befc0_33 *v11, *v22;
    struct s_1439befc0_34 *v12;
    struct s_1439befc0_35 *v14;
    bool v21, v30;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v5 = (v4 >> 17) & 0x3ff;
            if (v5 == v1 >> 22) {
                v6 = v3->f0x30_32;
                v7 = v4 & v6;
                if (v7 == v6) {
                    v8 = (void *)v3->f0x0_64;
                    if (v8 != NULL) {
                        v9 = (struct s_140557b60_0 *)sub_144fdf400(*(uint32_u *)(v8 + (uint32_t)v2 * v3->f0x8_32 + 156));
                        if (v9 != NULL) {
                            sub_140557b60(v9);
                            sub_1439bef80((void *)v9 + 32, a1->f0x8_64);
                            v10 = a1->f0x10_64 + 40;
                            *(uint8_t *)v10 = *(uint8_t *)v10 | 0x80;
                            return;
                        }
                        v11 = (struct s_1439befc0_33 *)a1->f0x10_64;
                        if (v11 != NULL) {
                            VCALL(v11, 0)(v11, 1, v7, v5);
                        }
                        v12 = (struct s_1439befc0_34 *)a1->f0x8_64;
                        if (v12 == NULL) {
                            return;
                        }
                        v13 = v12->f0x70_64;
                        if (v13 != 0) {
                            ((fn_t)v13)(((uint64_t)v12 + 31) & 0xfffffffffffffff0);
                        }
                        v14 = *(ptr_u *)&g_1490996a0;
                        v15 = ((uint64_t)v12 - v14->f0x0_64) / v14->f0x8_32;
                        v16 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
                        v17 = v16 < 0xfffe0000 ? v16 + 0x20000 : (v15 & 0x1ffff) | 0x20000;
                        v18 = v14->f0x20_64;
                        v14->f0x10_32 = v14->f0x10_32 - 1;
                        v19 = v17 & 0x1ffff;
                        for (;;) {
                            *(uint32_u *)(v14->f0x28_64 + (v19 << 2)) = ((uint32_t)v18 & 0x1ffff) | (v17 & 0xfffe0000);
                            v20 = v14->f0x20_64;
                            v21 = v18 == v20;
                            v14->f0x20_64 = v21 ? ((v18 & 0xffffffff00000000) + 0x100000000) | v19 : v20;
                            if (!v21) goto continue_1439bf226;
                            if (v14->f0x18_64 == 0) {
                                return;
                            }
                            sub_140189080(v14, v12); return;
                        continue_1439bf226:
                            v18 = v21 ? v18 : v20;
                        }
                    }
                }
            }
        }
    }
    v22 = (struct s_1439befc0_33 *)a1->f0x10_64;
    if (v22 != NULL) {
        VCALL(v22, 0)(v22, 1);
    }
    v12 = (struct s_1439befc0_34 *)a1->f0x8_64;
    if (v12 == NULL) {
        return;
    }
    v23 = v12->f0x70_64;
    if (v23 != 0) {
        ((fn_t)v23)(((uint64_t)v12 + 31) & 0xfffffffffffffff0);
    }
    v14 = *(ptr_u *)&g_1490996a0;
    v24 = ((uint64_t)v12 - v14->f0x0_64) / v14->f0x8_32;
    v25 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
    v26 = v25 < 0xfffe0000 ? v25 + 0x20000 : (v24 & 0x1ffff) | 0x20000;
    v27 = v14->f0x20_64;
    v14->f0x10_32 = v14->f0x10_32 - 1;
    v28 = v26 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v14->f0x28_64 + (v28 << 2)) = ((uint32_t)v27 & 0x1ffff) | (v26 & 0xfffe0000);
        v29 = v14->f0x20_64;
        v30 = v27 == v29;
        v14->f0x20_64 = v30 ? ((v27 & 0xffffffff00000000) + 0x100000000) | v28 : v29;
        if (v27 != v29) {
            v27 = v30 ? v27 : v29;
            continue;
        }
        if (v14->f0x18_64 == 0) {
            return;
        }
        sub_140189080(v14, v12); return;
    }
}
