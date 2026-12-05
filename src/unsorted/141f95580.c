#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f95580.h"
#include "unsorted/140cb5b20.h"
#include "unsorted/1453c60b0.h"

void sub_141f95580(struct s_141f95580_0 *a1, struct class_1466fe130 *a2)
{
    uint128_t v1, v2;
    int32_t v3, v5;
    uint64_t v4, v6;

    if ((void *)a1 == a2) {
        v1 = *(uint128_u *)((void *)a2 + 8);
        *(uint128_u *)((void *)a1 + 17) = *(uint128_u *)((void *)a2 + 17);
        *(uint128_u *)((void *)a1 + 8) = v1;
        *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)((void *)a2 + 48);
        sub_1453c60b0((void *)a1 + 64, (void *)a2 + 64);
        a1->f0x78_32 = a2->f0x78_32;
    } else {
        VCALL(a1, 6)(a1);
        v2 = *(uint128_u *)((void *)a2 + 8);
        *(uint128_u *)((void *)a1 + 17) = *(uint128_u *)((void *)a2 + 17);
        *(uint128_u *)((void *)a1 + 8) = v2;
        *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)((void *)a2 + 48);
        sub_1453c60b0((void *)a1 + 64, (void *)a2 + 64);
        v3 = a2->f0x74_32;
        a1->f0x74_32 = v3;
        if (v3 != 0) {
            v4 = 0;
            do {
                *(uint32_u *)((void *)a1 + v4 + 96) = *(uint32_u *)((void *)a2 + v4 + 96);
                v4 = v4 + 4;
            } while ((uint64_t)((int64_t)v3 << 2) != v4);
        }
        a1->f0x78_32 = a2->f0x78_32;
        v5 = a2->f0xbc_32;
        a1->f0xbc_32 = v5;
        if (v5 != 0) {
            v6 = 0;
            do {
                *(uint32_u *)((void *)a1 + v6 + 124) = *(uint32_u *)((void *)a2 + v6 + 124);
                v6 = v6 + 4;
            } while ((uint64_t)((int64_t)v5 << 2) != v6);
        }
    }
    a1->f0xc8_8 = a2->f0xc8_8;
    a1->f0xc0_64 = a2->f0xc0_64;
    a1->f0xc9_8 = a2->f0xc9_8;
    a1->f0xd8_16 = a2->f0xd8_16;
    a1->f0xd0_64 = a2->f0xd0_64;
    a1->f0xdc_32 = a2->f0xdc_32;
    a1->f0xe0_8 = a2->f0xe0_8;
    a1->f0xe4_32 = a2->f0xe4_32;
    a1->f0xf8_8 = a1->f0xf8_8 | 1;
    return;
}
