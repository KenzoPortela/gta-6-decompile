#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454817e0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14008e720.h"
#include "unsorted/1405d9310.h"
#include "unsorted/140b7ff00.h"
#include "unsorted/140c2e430.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144fc2d80.h"

void *sub_1454817e0(struct s_1454817e0_0 *a1)
{
    void *v1, *v9;
    struct s_1454817e0_32 *v2;
    uint64_t v3, v5, v6, v8;
    struct s_140b7ff00_0 *v4;
    bool v7, v10;

    v1 = (void *)a1->f0xe0_64;
    if (v1 != NULL) {
        return v1;
    }
    if ((uint8_t)sub_144fc30b0(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x1d8_8) == 0 && (a1->f0x1a2_8 & 0x20) == 0) {
        sub_140004b40(&g_14875b688);
        v2 = *(ptr_u *)&g_14875b648;
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0xfffffe) {
                v4 = NULL;
                break;
            }
            v5 = (uint64_t)(uint32_t)v3 << 2;
            v6 = v2->f0x20_64;
            v7 = v3 == v6;
            v2->f0x20_64 = v7 ? (*(uint32_u *)(v2->f0x28_64 + v5) & 0xffffff) | (v3 & 0xffffffff00000000) : v6;
            if (v3 == v6) {
                v2->f0x10_32 = v2->f0x10_32 + 1;
                v8 = v2->f0x28_64 + v5;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v2->f0x30_32;
                v9 = (void *)v2->f0x0_64;
                v4 = v9 + v2->f0x8_32 * (uint32_t)v3;
                v10 = v9 == NULL;
                if (v10 || v2->f0x18_64 == 0) {
                    if (v10) break;
                } else {
                    sub_14004c030(v2, v4);
                }
                sub_140b7ff00(v4, a1);
                break;
            }
            v3 = v7 ? v3 : v6;
        }
        a1->f0xe0_64 = (uint64_t)v4;
        sub_144d9dab0(&g_14875b688);
        v1 = (void *)a1->f0xe0_64;
    } else {
        v1 = NULL;
    }
    return v1;
}
