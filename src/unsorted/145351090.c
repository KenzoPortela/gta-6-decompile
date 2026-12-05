#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145351090.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140090e10.h"
#include "unsorted/1403d5470.h"
#include "unsorted/140639680.h"
#include "unsorted/1407ba7e0.h"
#include "unsorted/145155340.h"

struct s_145351090_0 *sub_145351090(struct s_145351090_0 *a1, struct s_145351090_1 *a2, uint32_t a3)
{
    struct s_145351090_1 *v1, *v7;
    uint32_t v2, v8;
    void *v3, *v9, *v11;
    uint64_t v4, v10;
    struct s_145351090_32 *v5;
    struct s_145351090_33 *v6;

    a1->f0x0_8 = a1->f0x0_8 & 0x80;
    a1->f0x2_16 = 0xffff;
    *(uint64_u *)((void *)a1 + 4) = 0x1ffff0001ffff;
    *(uint64_u *)((void *)a1 + 12) = 0x1ffff;
    a1->f0x14_64 = 0;
    a1->f0x1c_32 = 0xffffffff;
    *(uint128_t *)((void *)a1 + 32) = v_shuffle32x4(*(uint128_t *)&a2->f0x30_32, 0x40a00000, 0, 1, 2, 4);
    a1->f0x30_32 = 0x3fffff;
    a1->f0x34_32 = a3;
    a1->f0x38_16 = (uint16_t)sub_140639680(a2->f0x30_32, a2->f0x34_32);
    a1->f0x40_64 = (uint64_t)a2;
    a1->f0x58_64 = 0;
    *(uint128_u *)((void *)a1 + 72) = 0;
    sub_145155ab0((void *)a1 + 96);
    *(v256_u *)((void *)a1 + 216) = v256(0, 0, 0, 0);
    v1 = (struct s_145351090_1 *)a1->f0x40_64;
    v2 = v1->f0x44_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x48_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + v4);
            if ((uint8_t)VCALL(v5, 0)(v5, 0x52b81f07)   != 0) {
                v6 = *(ptr_u *)&g_14ab5d000;
                a1->f0x2_16 = (uint16_t)sub_1407ba7e0(v6->f0x2920_64, v6->f0x2928_16, v5->f0x8_32);
                break;
            }
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    }
    v7 = (struct s_145351090_1 *)a1->f0x40_64;
    v8 = v7->f0x44_32;
    if (v8 == 0) {
        return a1;
    }
    v9 = (void *)v7->f0x48_64;
    v10 = 0;
    for (;;) {
        v11 = *(ptr_u *)(v9 + v10);
        if ((uint8_t)VCALL(v11, 0)(v11, 0xf4b0c458)   != 0) break;
        v10 = v10 + 8;
        if ((uint64_t)v8 << 3 == v10) {
            return a1;
        }
    }
    a1->f0x0_8 = a1->f0x0_8 | 0x40;
    return a1;
}
