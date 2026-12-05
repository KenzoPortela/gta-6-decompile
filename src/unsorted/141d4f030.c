#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d4f030.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140347ca0.h"
#include "unsorted/14037f420.h"
#include "unsorted/140ad6430.h"

void sub_141d4f030(void *a1, void *a2)
{
    int32_t v1;
    uint32_t v2, v17, v20;
    void *v3, *v7, *v8, *v16, *v19;
    int64_t v4, v21;
    struct s_141d4f030_32 *v5;
    struct s_141d4f030_33 *v6;
    uint16_t v9;
    uint64_t v10, v11, v12, v13, v14, v15, v18;
    uint64_t local_40;

    sub_140347fd0(&local_40, &g_14ab739c8);
    v1 = *(uint32_u *)&g_14ab739f8;
    *(uint32_u *)a1 = 0;
    if (v1 < 1) {
        sub_1402c59f0(local_40);
        return;
    }
    v2 = *(uint32_u *)a2;
    v3 = *(ptr_u *)&g_14ab739f0;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v3 + (v4 << 3));
        if (v5 != NULL) break;
        v4 = v4 + 1;
        if (v1 == v4) {
            sub_1402c59f0(local_40);
            return;
        }
    }
    for (;;) {
        v6 = (struct s_141d4f030_33 *)v5->f0x8_64;
        if (v6 != NULL && v6->f0x4_32 == 2) {
            v7 = (void *)v6->f0x10_64;
            if (v7 != NULL) {
                v8 = v7 + (uint64_t)(v2 & 0xf) * 24;
                v9 = *(uint16_u *)(v8 + 40);
                if (*(uint8_t *)(v8 + 24) == 0) {
                    if (v9 == 0) goto L_141d4f143;
                    v10 = *(uint64_u *)(v8 + 32);
                    v11 = 0;
                    while (*(uint32_u *)(v10 + v11) != v2) {
                        v11 = v11 + 12;
                        if (((uint64_t)v9 << 2) + ((uint64_t)v9 << 3) == v11) goto L_141d4f143;
                    }
                    v12 = v9;
                } else {
                    if (v9 == 0) goto L_141d4f143;
                    v10 = *(uint64_u *)(v8 + 32);
                    v13 = v9;
                    v14 = v10;
                    do {
                        v15 = v13 >> 1;
                        v16 = (void *)(v14 + ((v15 + (v13 & 0xfffffffffffffffe)) << 2));
                        v17 = *(uint32_u *)v16;
                        v13 = v17 >= v2 ? v15 : ~v15 + v13;
                        v14 = v17 < v2 ? (uint64_t)v16 + 12 : v14;
                    } while ((int64_t)v13 > 0);
                    if (v14 == v10 + (uint64_t)v9 * 12 || *(uint32_u *)v14 != v2) goto L_141d4f143;
                    v12 = v9;
                }
                do {
                    v18 = v12 >> 1;
                    v19 = (void *)(v10 + ((v18 + (v12 & 0xfffffffffffffffe)) << 2));
                    v20 = *(uint32_u *)v19;
                    v12 = v20 >= v2 ? v18 : ~v18 + v12;
                    v10 = v20 < v2 ? (uint64_t)v19 + 12 : v10;
                } while ((int64_t)v12 > 0);
                *(uint32_u *)a1 = *(uint32_u *)(v10 + 8);
                sub_1402c59f0(local_40);
                return;
            }
        }
    L_141d4f143:
        v5 = (struct s_141d4f030_32 *)v5->f0x10_64;
        if (v5 != NULL) continue;
        v21 = (int32_t)v4;
        do {
            v4 = v21 + 1;
            if (v4 >= v1) {
                sub_1402c59f0(local_40);
                return;
            }
            v5 = *(ptr_u *)(v3 + (v21 << 3) + 8);
            v21 = v4;
        } while (v5 == NULL);
    }
}
