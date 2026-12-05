#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14238f2d0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/140866260.h"
#include "unsorted/14231a3b0.h"

void sub_14238f2d0(struct s_14231e040_0 *a1)
{
    struct s_14238f2d0_32 *v1;
    uint32_t v2, v8, v9;
    uint64_t v3, v6;
    struct s_14238f2d0_33 *v4, *v10;
    void *v5;
    struct s_14238f2d0_34 *v7;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff00000247;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 583) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_68);
    for (;;) {
    continue_b6:
        if (v4->f0x94_32 == -1) break;
        sub_14231dc70(a1, v4, v4->f0xb8_64);
        v7 = *(ptr_u *)&g_14abcd238;
        v8 = v7->f0x4_32;
        v9 = v4->f0x94_32 + 1;
        for (;;) {
            if (v9 >= v8) break;
            v10 = (struct s_14238f2d0_33 *)(v7->f0x8_64 + (uint64_t)v9 * 192);
            if (v10->f0x90_32 == v4->f0x90_32) {
                v4 = v10;
                goto continue_b6;
            }
            v9 = v9 + 1;
        }
        v4 = (void *)v7 + 96;
    }
    return;
}
