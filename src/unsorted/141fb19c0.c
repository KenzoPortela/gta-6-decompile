#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fb19c0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14047eb00.h"
#include "unsorted/1418d8b20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450bc1b0.h"

int8_t sub_141fb19c0(struct s_141fb19c0_0 *a1, struct s_141fb19c0_1 *a2)
{
    void *v1, *v3, *v5, *v7;
    uint128_t v2;
    uint32_t v4, v6;
    uint64_t v8, v9, v10;
    uint8_t v11;

    sub_1450bc1b0((void *)a1 + 8, a2->f0x0_64);
    a1->f0x20_32 = a2->f0x8_32;
    a1->f0x24_32 = a2->f0xc_32;
    a1->f0x28_32 = a2->f0x10_32;
    a1->f0x2c_32 = a2->f0x14_32;
    sub_14047eb00((void *)a1 + 48, (void *)a2 + 24);
    v1 = (void *)a2 + 88;
    a1->f0x58_64 = a2->f0x28_64;
    a1->f0x64_64 = a2->f0x30_64;
    *(uint128_u *)((void *)a1 + 108) = *(uint128_u *)((void *)a2 + 56);
    a1->f0x80_64 = a2->f0x48_64;
    a1->f0x88_32 = a2->f0x50_32;
    if ((void *)&a1->f0xf0_64 != v1) {
        VCALL(&a1->f0xf0_64, 6)((void *)a1 + 240, v1);
    }
    v2 = *(uint128_u *)((void *)a2 + 96);
    v3 = (void *)a1 + 72;
    *(uint128_u *)((void *)a1 + 257) = *(uint128_u *)((void *)a2 + 105);
    *(uint128_u *)((void *)a1 + 248) = v2;
    *(v256_u *)((void *)a1 + 192) = *(v256_u *)((void *)a2 + 128);
    a1->f0x40_32 = a2->f0xbc_32;
    a1->f0x44_32 = a2->f0xc0_32;
    if ((uint64_t)a2 + 168 != (uint64_t)v3) {
        a1->f0x4c_32 = 0;
        v4 = a2->f0xac_32;
        if (v4 != 0) {
            v5 = (void *)a2->f0xb0_64;
            sub_1418d8b20(v3, v4);
            memcpy(a1->f0x50_64, v5, (uint64_t)v4 << 2);
            a1->f0x4c_32 = v4;
        }
    }
    if ((uint64_t)a2 + 200 != (uint64_t)&a1->f0xa8_32) {
        a1->f0xac_32 = 0;
        v6 = a2->f0xcc_32;
        if (v6 != 0) {
            v7 = (void *)a2->f0xd0_64;
            v8 = (uint64_t)v6 << 2;
            if (a1->f0xa8_32 < v6) {
                v9 = a1->f0xb0_64;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                a1->f0xb0_64 = 0;
                a1->f0xa8_32 = 0;
                v10 = sub_144d9c140(4, v8);
                a1->f0xb0_64 = v10;
                if (v10 == 0) {
                    __trap("bp");
                }
                a1->f0xa8_32 = v6;
            }
            memcpy(a1->f0xb0_64, v7, v8);
            a1->f0xac_32 = v6;
        }
    }
    a1->f0x8c_8 = a2->f0xd8_8;
    a1->f0x9e_8 = a2->f0xd9_8;
    a1->f0xa0_32 = a2->f0xdc_32;
    a1->f0x91_8 = a2->f0xe0_8;
    v11 = a2->f0xe1_8;
    a1->f0x92_8 = v11;
    return v11;
}
