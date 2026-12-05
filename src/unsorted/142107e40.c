#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142107e40.h"
#include "unsorted/140001000.h"
#include "unsorted/1413da7a0.h"
#include "unsorted/1415b85e0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"

struct s_142107e40_1 *sub_142107e40(struct s_142107e40_0 *a1, struct s_142107e40_1 *a2)
{
    void *v1, *v2, *v4, *v18, *v20;
    int32_t v3, v19;
    uint32_t v5, v6, v9, v10, v11, v13, v16, v22;
    struct s_1450caf90_0 *v7, *v8, *v12;
    uint64_t v14, v15, v17;
    struct s_1450cb0e0_0 *v21;

    v1 = (void *)a1 + ((uint64_t)(a1->f0x4_32 - 1) << 4);
    v2 = v1 + 8;
    if (v2 != a2) {
        a2->f0x0_32 = *(uint32_u *)v2;
        v3 = a2->f0x4_32;
        v4 = v1 + 12;
        v5 = *(uint32_u *)v4 & 0x7fffffff;
        v6 = ((uint32_t)v3 & 0x80000000) | v5;
        a2->f0x4_32 = v6;
        if (*(int32_u *)v4 < 0) {
            v7 = *(ptr_u *)(v1 + 16);
            v8 = (struct s_1450caf90_0 *)a2->f0x8_64;
            if (v3 > -1 || v8 != v7) {
                if (v3 < 0) {
                    if (v8 == NULL) {
                        v9 = v5;
                    } else {
                        sub_1450cb0e0(v8, (void *)a2 + 8);
                        v9 = a2->f0x4_32 & 0x7fffffff;
                    }
                    a2->f0x4_32 = v9;
                    v10 = v9;
                } else {
                    v10 = v6;
                }
                a2->f0x8_64 = (uint64_t)v7;
                if (v7 == NULL) {
                    a2->f0x4_32 = v10 | 0x80000000;
                } else {
                    sub_1450caf90(v7, (void *)a2 + 8);
                    v11 = a2->f0x4_32;
                    a2->f0x4_32 = v11 | 0x80000000;
                }
            }
        } else if (v3 < 0) {
            v12 = (struct s_1450caf90_0 *)a2->f0x8_64;
            if (v12 != NULL) {
                sub_1450cb0e0(v12, (void *)a2 + 8);
                v13 = a2->f0x4_32 & 0x7fffffff;
            } else {
                v13 = v5;
            }
            a2->f0x8_64 = 0;
            a2->f0x4_32 = v13;
            v14 = *(uint64_u *)(v1 + 16);
            a2->f0x8_64 = v14;
        } else {
            v15 = *(uint64_u *)(v1 + 16);
            if (a2->f0x8_64 != v15) {
                a2->f0x8_64 = v15;
            }
        }
    }
    v16 = a1->f0x4_32 - 1;
    a1->f0x4_32 = v16;
    v17 = (uint64_t)a1 + 8 + ((uint64_t)v16 << 4);
    v18 = (void *)(v17 + 4);
    v19 = *(uint32_u *)v18;
    if (v19 < 0) {
        v20 = (void *)(v17 + 8);
        v21 = *(ptr_u *)v20;
        if (v21 == NULL) {
            v22 = v19;
        } else {
            sub_1450cb0e0(v21, v20);
            v22 = *(uint32_u *)v18;
        }
        *(uint64_u *)v20 = 0;
        *(uint32_u *)v18 = v22 & 0x7fffffff;
    }
    return a2;
}
