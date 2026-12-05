#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14154b5a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/140018d40.h"
#include "unsorted/14004c030.h"
#include "unsorted/14012d480.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1450cb0c0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452dfd90.h"

void sub_14154b5a0(struct s_14154b5a0_0 *a1)
{
    uint32_t v1, v3, v4, v9;
    void *v2, *v5, *v10;
    struct s_1452dfd90_0 *v6;
    struct s_14154b5a0_32 *v7;
    uint64_t v8;
    struct s_1450cb0e0_0 *v11;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 8;
    v3 = 0;
    v4 = v1;
    do {
        v5 = v2 + ((uint64_t)v3 << 4);
        if (1e-6f > *(float_u *)(v5 + 8)) {
            if (*(uint64_u *)v5 != 0) {
                sub_140004b40(&g_14abbf350);
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    sub_1452dfd90(v6, v5);
                }
                *(uint64_u *)v5 = 0;
                sub_144d9dab0(&g_14abbf350);
                v4 = a1->f0x4_32;
            }
            v7 = v5 + 16;
            v8 = ((uint64_t)v4 << 4) + (uint64_t)v2;
            if ((uint64_t)v7 != v8) {
                do {
                    sub_14154b6b0((void *)v7 - 16, v7->f0x0_64);
                    *(uint32_u *)((void *)v7 - 8) = v7->f0x8_32;
                    v7 = (void *)v7 + 16;
                } while ((uint64_t)v7 != v8);
                v4 = a1->f0x4_32;
            }
            v9 = v4 - 1;
            a1->f0x4_32 = v9;
            v10 = v2 + ((uint64_t)v9 << 4);
            v11 = *(ptr_u *)v10;
            if (v11 == NULL) {
                v4 = v9;
            } else {
                sub_1450cb0e0(v11, v10);
                v4 = a1->f0x4_32;
            }
            *(uint64_u *)v10 = 0;
        } else {
            v3 = v3 + 1;
        }
    } while (v3 < v4);
    return;
}

void sub_14154b6b0(void *a1, struct s_14154b6b0_1 *a2)
{
    struct s_14154b6b0_1 *v1;
    struct s_14154b6b0_32 *v2;
    uint64_t v3, v4, v6, v10;
    bool v5;
    void *v7, *v8;
    struct s_14154b6b0_33 *v9;
    uint32_t v11;
    uint16_t v12, v13;

    if (*(uint64_u *)a1 == (uint64_t)a2) {
        return;
    }
    sub_140004b40(&g_14abbf350);
    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_1452dfd90(v1, a1);
    }
    *(ptr_u *)a1 = a2;
    if (a2 == NULL) {
        sub_144d9dab0(&g_14abbf350); return;
    }
    v2 = *(ptr_u *)&g_14abbf370;
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == -2) break;
        v4 = v2->f0x20_64;
        v5 = v3 == v4;
        v2->f0x20_64 = v5 ? *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * (uint32_t)v3) | (v3 & 0xffffffff00000000) : v4;
        if (v3 == v4) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v6 = v2->f0x28_64 + ((uint32_t)v3 >> 3);
            *(uint8_t *)v6 = *(uint8_t *)v6 | (uint8_t)((uint32_t)1 << ((uint8_t)v3 & 7));
            v7 = (void *)v2->f0x0_64;
            if (v7 == NULL) break;
            v8 = v7 + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v8);
            }
            sub_1450cb0c0(v8, a1, a2->f0x8_16);
            v9 = *(ptr_u *)&g_14abbf370;
            v10 = v9->f0x0_64;
            v11 = v9->f0x8_32;
            v12 = ((uint64_t)v8 - v10) / v11;
            v13 = a2->f0x8_16;
            if (v13 != 0xffff) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v9->f0x28_64 + ((uint32_t)v13 >> 3)) >> ((uint32_t)v13 & 7)) & 1 ? v10 + v11 * v13 : 0) + 8) = v12;
            }
            a2->f0x8_16 = v12;
            sub_144d9dab0(&g_14abbf350); return;
        }
        v3 = v5 ? v3 : v4;
    }
    __trap("bp");
}
