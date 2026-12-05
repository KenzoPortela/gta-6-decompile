#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b8b580.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1401338a0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/141153750.h"
#include "unsorted/141153790.h"
#include "unsorted/141a0ea10.h"
#include "unsorted/141b8b780.h"

void sub_141b8b580(struct s_140004b40_0 *a1, struct s_141a0ea40_1 *a2, struct s_141b8b580_2 *a3)
{
    struct s_141b8b580_32 *v1;
    uint32_t v2, v5, v6, v8, v9, v11, v12, v13;
    uint64_t v3;
    void *v4, *v7, *v10;
    uint8_t local_d8[72];
    uint8_t local_88[63];

    if ((uint8_t)VCALL(a3, 3)(a3, 148)   == 0) {
        return;
    }
    sub_1411538f0(local_d8);
    *(uint32_u *)local_d8 = 0;
    sub_141a0ea40(local_d8, a2);
    *(uint8_t *)&local_d8[53] = 0;
    sub_141b8b780(local_d8, a3);
    v1 = *(ptr_u *)&g_14a21b698;
    if (v1 != NULL) {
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
                if (v2 == v6) goto L_b18;
                v3 = v6;
            }
        }
        v7 = (void *)v1->f0x0_64;
        v8 = v1->f0x8_32;
        v9 = *(uint32_u *)&local_d8[68];
        while ((uint32_t)v3 != v2) {
            v10 = v7 + v8 * (uint32_t)v3;
            if (*(uint32_u *)(v10 + 44) == v9 && *(uint32_u *)(v10 + 40) != *(uint32_u *)&local_d8[56] && *(uint8_t *)(v10 + 170) == 0 && *(uint8_t *)(v10 + 168) == 0) {
                sub_1411538f0(local_88);
                *(uint128_t *)&local_88[16] = *(uint128_t *)(v10 + 96);
                *(uint128_t *)&local_88[32] = *(uint128_t *)(v10 + 112);
                *(uint32_u *)&local_88[48] = *(uint32_u *)(v10 + 128);
                *(uint8_t *)&local_88[52] = *(uint8_t *)(v10 + 132);
                *(uint32_u *)&local_88[56] = *(uint32_u *)(v10 + 136);
                *(uint8_t *)&local_88[60] = *(uint8_t *)(v10 + 140);
                *(uint8_t *)&local_88[61] = *(uint8_t *)(v10 + 141);
                *(uint8_t *)&local_88[62] = *(uint8_t *)(v10 + 142);
                *(uint8_t *)&local_88[53] = 1;
                sub_141a0ea40(local_88, a2);
                *(uint32_u *)local_88 = 0;
                sub_141a0ea10(a1, local_88);
                sub_141153750(local_88);
                goto L_b18;
            }
            v11 = v3 + 1;
            v12 = v2 > v11 ? v2 : v11;
            for (;;) {
                if (v12 - 1 == (uint32_t)v3) {
                    v3 = v12;
                    break;
                }
                v13 = (uint32_t)v3 + 1;
                if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v13 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                    v3 = v13;
                    break;
                }
                v3 = v13;
            }
        }
    }
L_b18:
    sub_141a0ea10(a1, local_d8);
    sub_141153750(local_d8);
    return;
}
