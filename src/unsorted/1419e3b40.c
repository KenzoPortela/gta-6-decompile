#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419e3b40.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1401f5c60.h"
#include "unsorted/14056e730.h"
#include "unsorted/141032270.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145cbf700.h"
#include "unsorted/145cbf7b0.h"

void sub_1419e3b40(struct s_1419e3b40_0 *a1)
{
    uint32_t v1, v12;
    struct s_1419e3b40_32 *v2;
    struct s_1419e3b40_33 *v3;
    void *v4, *v7, *v8, *v11, *v13;
    uint16_t v5;
    uint64_t v6, v9, v10, v16;
    struct s_1419e3b40_34 *v14, *v15;
    uint32_t local_14;

    v1 = *(uint32_u *)&g_1476d5118;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_1476d5110 + ((uint64_t)((uint32_t)(uint64_t)a1 % v1) << 3));
    for (;;) {
        if (v2 == NULL) break;
        if (v2->f0x0_64 != (uint64_t)a1) goto continue_1419e3c55;
        local_14 = a1->f0x198_32;
        v3 = (struct s_1419e3b40_33 *)sub_1419e3c80(&local_14);
        v4 = (void *)v3->f0x0_64;
        v5 = v3->f0x8_16;
        v6 = (uint64_t)v5 << 3;
        v7 = v4 + v6;
        if (v5 == 0) {
            v8 = v4;
        } else {
            v9 = 0;
            for (;;) {
                v8 = v4 + v9;
                if (*(uint64_u *)v8 == (uint64_t)a1) break;
                v9 = v9 + 8;
                if (v6 == v9) {
                    v8 = v7;
                    goto L_b14;
                }
            }
            if (v6 - 8 != v9) {
                v10 = v9 + 8;
                do {
                    v11 = *(ptr_u *)(v4 + v10);
                    if (v11 != a1) {
                        *(ptr_u *)v8 = v11;
                        v8 = v8 + 8;
                    }
                    v10 = v10 + 8;
                } while ((uint32_t)v5 << 3 != v10);
            }
        }
    L_b14:
        sub_141032270(v3, v8, v7);
        v12 = *(uint32_u *)&g_1476d5118;
        if (v12 == 0) break;
        v13 = (void *)(*(uint64_u *)&g_1476d5110 + ((uint64_t)((uint32_t)(uint64_t)a1 % v12) << 3));
        v14 = *(ptr_u *)v13;
        if (v14 == NULL) break;
        if (v14->f0x0_64 != (uint64_t)a1) {
            for (;;) {
                v15 = (struct s_1419e3b40_34 *)v14->f0x18_64;
                if (v15 == NULL) {
                    return;
                }
                if (v15->f0x0_64 != (uint64_t)a1) {
                    v14 = v15;
                } else {
                    break;
                }
            }
            v13 = (void *)v14 + 24;
            v14 = v15;
        }
        *(uint64_u *)v13 = v14->f0x18_64;
        if (v14->f0x12_16 != 0) {
            v16 = v14->f0x8_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
        }
        sub_144d9c130(v14);
        *(uint32_u *)&g_1476d5120 = *(uint32_u *)&g_1476d5120 - 1;
        break;
    continue_1419e3c55:
        v2 = (struct s_1419e3b40_32 *)v2->f0x18_64;
    }
    return;
}

void *sub_1419e3c80(void *a1)
{
    uint32_t v1, v3, v8, v9, v11;
    uint64_t v2, v5, v10;
    void *v4;
    struct s_1419e3c80_32 *v6, *v7;

    v1 = *(uint32_u *)&g_1476d5100;
    if (v1 == 0) {
        sub_145cbf700();
        v2 = *(uint32_u *)&g_1476d5100;
    } else {
        v2 = v1;
    }
    v3 = *(uint32_u *)a1;
    v4 = *(ptr_u *)&g_1476d50f8;
    v5 = v3 % (uint32_t)v2;
    v6 = *(ptr_u *)(v4 + (v5 << 3));
    v7 = v6;
    while (v7 != NULL) {
        if (v3 == v7->f0x0_32) {
            return (void *)v7 + 8;
        }
        v7 = (struct s_1419e3c80_32 *)v7->f0x18_64;
    }
    v8 = *(uint32_u *)&g_1476d5108 + 1;
    *(uint32_u *)&g_1476d5108 = v8;
    if (v8 != (uint32_t)v2 || *(uint8_t *)&g_1476d510f == 0) {
        v9 = v3;
    } else {
        v10 = sub_1400f6200(v2);
        sub_145cbf7b0((uint32_t)v10);
        v11 = *(uint32_u *)a1;
        v4 = *(ptr_u *)&g_1476d50f8;
        v5 = v11 % *(uint32_u *)&g_1476d5100;
        v9 = v11;
        v6 = *(ptr_u *)(v4 + (v5 << 3));
    }
    v7 = (struct s_1419e3c80_32 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->f0x0_32 = v9;
        v7->f0x8_64 = 0;
        v7->f0x10_32 = 0;
        v7->f0x18_64 = (uint64_t)v6;
    }
    *(ptr_u *)(v4 + (v5 << 3)) = v7;
    return (void *)v7 + 8;
}
