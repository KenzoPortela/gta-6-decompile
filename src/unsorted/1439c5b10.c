#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439c5b10.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1407bf010.h"
#include "unsorted/140b73390.h"
#include "unsorted/140bfe220.h"
#include "unsorted/140c58fe0.h"
#include "unsorted/140cfeed0.h"
#include "unsorted/1412e0f50.h"
#include "unsorted/14130d4b0.h"

void sub_1439c5b10(struct s_1439c5b10_0 *a1, uint32_t a2, uint32_t a3, struct s_1439c5b10_3 *a4)
{
    uint32_t v1, v6, v7, v8, v12, v13, v15;
    void *v2, *v11, *v14;
    uint64_t v3, v9, v19;
    struct s_1439c5b10_32 *v4;
    struct s_1412e1630_0 *v5;
    struct s_1439c5b10_37 *v10;
    struct s_1439c5b10_33 *v16;
    struct s_1439c5b10_34 *v17;
    struct s_140b73520_0 *v18;

    if (a2 != 0) {
        return;
    }
    v1 = a4->f0x8_32;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (struct s_1412e1630_0 *)((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
        }
    } else {
        v5 = NULL;
    }
    if ((int32_t)sub_1412e1630(v5, v2, a3) > 1) {
        return;
    }
    v8 = a4->f0x8_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 != 0x1ffff) {
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
        if (v10 == NULL) {
            v11 = NULL;
        } else {
            v12 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            if (((v12 >> 17) & 0x3ff) != v8 >> 22) {
                v11 = NULL;
            } else {
                v13 = v10->f0x30_32;
                if ((v12 & v13) != v13) {
                    v11 = NULL;
                } else {
                    v14 = (void *)v10->f0x0_64;
                    if (v14 == NULL) {
                        v11 = NULL;
                    } else {
                        v11 = v14 + (uint32_t)v9 * v10->f0x8_32;
                        if (*(uint8_t *)(v11 + 48) != 4) {
                            v11 = NULL;
                        }
                    }
                }
            }
        }
    } else {
        v11 = NULL;
    }
    v15 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v16 = (struct s_1439c5b10_33 *)sub_140c59a30(v15, sub_14130d4b0(v15, v11));
    if (v16 == NULL) {
        return;
    }
    v17 = (struct s_1439c5b10_34 *)v16->f0x78_64;
    if (v17 != NULL) {
        v18 = (struct s_140b73520_0 *)v17->f0x28_64;
        if (v18 != NULL) {
            v19 = sub_140bff390(v16->f0x54_32, v17);
            if ((uint8_t)sub_140b73520(v18, (uint32_t)v19) != 0) {
                sub_140d00510(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1656), a1); return;
            }
        }
    }
    return;
}
