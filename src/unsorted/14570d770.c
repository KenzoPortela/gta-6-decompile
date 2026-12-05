#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14570d770.h"
#include "unsorted/140001000.h"
#include "unsorted/1451ab600.h"
#include "unsorted/1452a3c20.h"
#include "unsorted/1453c60b0.h"

void *sub_14570d770(struct s_14570d770_0 *a1, void *a2)
{
    uint64_t v1, v3;
    struct s_14570d770_32 *v2;
    uint32_t v4, v10;
    void *v5, *v6, *v7, *v8, *v9, *v11;

    v1 = a1->f0x4_32;
    v2 = a2 + 208;
    v3 = (uint64_t)a1 + v1 * 208 + 16;
    if ((uint64_t)v2 != v3) {
        do {
            v4 = v2->f0x40_32;
            v5 = (void *)v2 - 144;
            if (v4 != *(uint32_u *)v5) {
                *(uint32_u *)v5 = v4;
            }
            v6 = (void *)v2 - 112;
            v7 = (void *)v2 + 96;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v6, *(uint128_u *)v7)) & 7) != 0) {
                *(uint128_t *)v6 = *(uint128_t *)v7;
            }
            v8 = (void *)v2 + 128;
            v9 = (void *)v2 - 80;
            if ((uint8_t)sub_1451ab600(v8, v9, 1.1920929e-7f) == 0) {
                *(uint64_u *)((void *)v2 - 67) = v2->f0x8d_64;
                *(uint128_t *)v9 = *(uint128_t *)v8;
                sub_1453c60b0((void *)v2 - 56, (void *)v2 + 152);
                *(uint64_u *)((void *)v2 - 32) = v2->f0xb0_64;
            }
            sub_1452a3c20((void *)v2 - 16, v2->f0xc0_64);
            v2 = (void *)v2 + 208;
        } while ((uint64_t)v2 != v3);
        v1 = a1->f0x4_32;
    }
    v10 = (uint32_t)v1 - 1;
    a1->f0x4_32 = v10;
    v11 = (void *)a1 + 16 + (uint64_t)v10 * 208;
    VCALL(v11, 0)(v11, 0);
    return a2;
}
