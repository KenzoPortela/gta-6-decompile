#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452dfc40.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/140018d40.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401774e0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1450cb0c0.h"
#include "unsorted/1452dfd90.h"

void sub_1452dfc40(void *a1, struct s_1452dfc40_1 *a2)
{
    struct s_1452dfc40_1 *v1;
    struct s_1452dfc40_32 *v2;
    uint64_t v3, v4, v6, v10;
    bool v5;
    void *v7, *v8;
    struct s_1452dfc40_33 *v9;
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
