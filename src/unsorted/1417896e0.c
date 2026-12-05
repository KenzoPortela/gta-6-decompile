#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417896e0.h"
#include "unsorted/140014c20.h"
#include "unsorted/140049600.h"
#include "unsorted/1404a1f50.h"

void *sub_1417896e0(uint32_t a1)
{
    struct s_1417896e0_32 *v1;
    uint32_t v2, v6, v13, v14, v15, v21, v22;
    void *v3, *v4, *v9, *v10, *v18;
    uint64_t v5, v11, v12, v19, v20;
    struct s_1417896e0_33 *v7;
    int32_t v8;
    struct s_1417896e0_34 *v16;
    uint16_t v17;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14856e320;
    if (v1 != NULL) {
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v2 = v1->f0x14_32;
            if (v2 == 0) goto L_1417897a1;
            v3 = (void *)v1->f0x18_64;
            v4 = *(ptr_u *)&g_14ab83ec0;
            v5 = 0;
            for (;;) {
                v6 = *(uint32_u *)(v3 + v5);
                v7 = v4 + v6;
                if (*(uint32_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 32) == a1) break;
                v5 = v5 + 4;
                if ((uint64_t)v2 << 2 == v5) goto L_1417897a1;
            }
        } else {
            v8 = v1->f0x14_32 - 1;
            if (v8 < 0) goto L_1417897a1;
            v9 = (void *)v1->f0x18_64;
            v10 = *(ptr_u *)&g_14ab83ec0;
            v11 = 0;
            v12 = (uint32_t)v8;
            for (;;) {
                v13 = (uint32_t)(v11 + v12) >> 1;
                v14 = *(uint32_u *)(v9 + ((uint64_t)v13 << 2));
                v7 = v10 + v14;
                v15 = *(uint32_u *)((v14 != 0 ? (uint64_t)v7 : (uint64_t)v14) + 32);
                if (v15 == a1) break;
                if (v15 > a1) {
                    v12 = v13 - 1;
                } else {
                    v11 = v13 + 1;
                }
                if ((int32_t)v11 > (int32_t)v12) goto L_1417897a1;
            }
        }
        if (v7 != NULL && v7->f0x19_8 == 1) {
            v16 = (struct s_1417896e0_34 *)v7->f0x10_64;
            if (v16 != NULL) {
                return (void *)v16;
            }
        }
    }
L_1417897a1:
    v17 = *(uint16_u *)&g_14856e210;
    if (v17 == 0) {
        return NULL;
    }
    v18 = *(ptr_u *)&g_14856e208;
    v19 = (uint32_t)v17 - 1;
    v20 = 0;
    do {
        v21 = (uint32_t)(v19 + v20) >> 1;
        v16 = *(ptr_u *)(v18 + ((uint64_t)v21 << 3));
        v22 = v16->f0x8_32;
        if (v22 == a1) {
            return (void *)v16;
        }
        if (v22 > a1) {
            v19 = v21 - 1;
        } else {
            v20 = v21 + 1;
        }
    } while ((int32_t)v20 <= (int32_t)v19);
    return NULL;
}
