#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141de0690.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/14157fab0.h"
#include "unsorted/145a55ca0.h"
#include "unsorted/145b2f910.h"

void sub_141de0690(void)
{
    struct s_141de0690_32 *v1;
    uint32_t v2, v7, v9, v11, v12, v14;
    uint64_t v3, v6;
    struct s_141de0690_33 *v4, *v13;
    void *v5, *v8;
    struct s_141de0690_34 *v10;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    sub_145b2f910();
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_58, 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000001e1;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 481) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_58);
    v7 = v4->f0x94_32;
    if (v7 == -1) {
        return;
    }
    v8 = (void *)v4 + 148;
    v9 = v7;
    do {
        if (v4->f0xa1_8 == 0) {
            sub_145a55ca0(*(uint64_u *)&g_14abcd240, v4);
            v9 = *(uint32_u *)v8;
        }
        v10 = *(ptr_u *)&g_14abcd238;
        v11 = v10->f0x4_32;
        v12 = v9 + 1;
        for (;;) {
            if (v12 >= v11) {
                v4 = (void *)v10 + 96;
                break;
            }
            v13 = (struct s_141de0690_33 *)(v10->f0x8_64 + (uint64_t)v12 * 192);
            if (v13->f0x90_32 == v4->f0x90_32) {
                v4 = v13;
                break;
            }
            v12 = v12 + 1;
        }
        v14 = v4->f0x94_32;
        v8 = (void *)v4 + 148;
        v9 = v14;
    } while (v9 != -1);
    return;
}
