#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141df6280.h"
#include "unsorted/140006410.h"
#include "unsorted/14010e5f0.h"
#include "unsorted/1406ab7d0.h"
#include "unsorted/14128cb60.h"

void sub_141df6280(struct class_1465a04e0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v4, v7;
    int32_t v2, v3, v5, v9, v11, v14, v16;
    uint32_t v6, v12;
    struct s_141df6280_32 *v8, *v13;
    void *v10, *v15;

    v1 = a3;
    for (;;) {
        v2 = v1 - 1;
        v3 = a2 != NULL ? 0 : (uint32_t)(v1 - 2);
        if (v3 >= v2) {
            v4 = (uint32_t)v3;
        } else {
            if (a2 != NULL) {
                v4 = 0;
                do {
                    v5 = a1->f0x490_32;
                    if (v5 > 0) {
                        v6 = v5 - 1;
                        v7 = *(uint8_t *)((void *)a1 + v6 + 144);
                        a1->f0x490_32 = v6;
                    } else {
                        v8 = (struct s_141df6280_32 *)a1->f0x8_64;
                        v9 = v8->f0x20_32;
                        if (v9 >= (int32_t)v8->f0x24_32) {
                            v7 = sub_1406ab7d0(v8);
                        } else {
                            v10 = (void *)v8->f0x10_64;
                            v8->f0x20_32 = v9 + 1;
                            v7 = *(uint8_t *)(v10 + v9);
                        }
                    }
                    if ((*(uint8_t *)(g_1465a0460 + (uint8_t)v7) & 2) == 0) {
                        if ((uint32_t)v7 == -1) goto L_b12;
                        goto L_b11;
                    }
                    *(uint8_t *)(a2 + v4) = v7;
                    v4 = v4 + 1;
                } while ((uint32_t)(v2 < 2 ? 1 : v2) != v4);
                goto L_b12;
            }
            do {
                v11 = a1->f0x490_32;
                if (v11 > 0) {
                    v12 = v11 - 1;
                    v7 = *(uint8_t *)((void *)a1 + v12 + 144);
                    a1->f0x490_32 = v12;
                } else {
                    v13 = (struct s_141df6280_32 *)a1->f0x8_64;
                    v14 = v13->f0x20_32;
                    if (v14 >= (int32_t)v13->f0x24_32) {
                        v7 = sub_1406ab7d0(v13);
                    } else {
                        v15 = (void *)v13->f0x10_64;
                        v13->f0x20_32 = v14 + 1;
                        v7 = *(uint8_t *)(v15 + v14);
                    }
                }
            } while ((*(uint8_t *)(g_1465a0460 + (uint8_t)v7) & 2) != 0);
            if ((uint32_t)v7 == -1) {
                v4 = (uint32_t)v3;
                goto L_b12;
            }
            v4 = (uint32_t)v3;
        L_b11:
            v16 = a1->f0x490_32;
            a1->f0x490_32 = v16 + 1;
            *(uint8_t *)((void *)a1 + v16 + 144) = v7;
        }
    L_b12:
        if (a2 == NULL) break;
        *(uint8_t *)(a2 + (int32_t)v4) = 0;
        if ((uint32_t)v4 + 1 != (uint32_t)v1) break;
        v1 = 0xffffffff;
        a2 = NULL;
    }
    return;
}
