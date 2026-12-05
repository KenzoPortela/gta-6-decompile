#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a42a40.h"
#include "unsorted/1400bdce0.h"
#include "unsorted/1400bde20.h"
#include "unsorted/1409997c0.h"
#include "unsorted/1427a6fc0.h"

double sub_141a42a40(struct s_141a42a40_0 *a1)
{
    v256_t v1, v2;
    uint64_t v3, v5, v6, v9, v10, v12;
    void *v4, *v8;
    uint16_t v7;
    uint32_t v11;

    if ((a1->f0x16f4_8 & 1) != 0) {
        sub_1409997c0(a1);
    }
    sub_1400bde40(a1);
    a1->f0x16a0_64 = 0;
    a1->f0x1410_64 = 128;
    memset((void *)a1 + 5400, 0, 320);
    v1 = concat256_128(__clobbered_ymm0h, __clobbered_xmm0);
    v2 = v_eq32x8(v1, v1);
    *(v256_u *)((void *)a1 + 5720) = v2;
    *(v256_u *)((void *)a1 + 5752) = v2;
    a1->f0x1400_32 = 0;
    v3 = 38;
    do {
        v4 = (void *)a1 + v3;
        *(uint64_u *)(v4 - 38) = 0;
        *(uint32_u *)(v4 - 30) = 0x3fffff;
        *(uint128_u *)(v4 - 26) = 0;
        *(uint128_u *)(v4 - 16) = 0;
        *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfe;
        v3 = v3 + 40;
    } while (v3 != 2598);
    a1->f0x1404_32 = 0;
    v5 = 0;
    do {
        v6 = (uint64_t)a1 + 2598 + v5;
        *(uint64_u *)(v6 - 38) = 0;
        *(uint32_u *)(v6 - 30) = 0x3fffff;
        *(uint128_u *)(v6 - 26) = 0;
        *(uint128_u *)(v6 - 16) = 0;
        *(uint8_t *)v6 = *(uint8_t *)v6 & 0xfe;
        v5 = v5 + 40;
    } while (v5 != 2560);
    v7 = a1->f0x1700_16;
    if (v7 != 0) {
        v8 = (void *)a1->f0x16f8_64;
        v9 = 0;
        for (;;) {
            v10 = *(uint64_u *)(v8 + v9);
            if (v10 != 0) {
                sub_1427ba3d0(v10);
            }
            v9 = v9 + 8;
            if ((uint32_t)v7 << 3 == v9) break;
        }
    }
    a1->f0x1700_16 = 0;
    a1->f0x140c_32 = 0x1ffff;
    *(v256_u *)((void *)a1 + 5808) = v256(0, 0, 0, 0);
    if (a1->f0x16da_16 != 0) {
        memset(a1->f0x16d0_64, (__clobbered_rdx & 0xffffffffffffff00) | 255, (uint32_t)a1->f0x16d8_16 << 2);
        v11 = (uint32_t)a1->f0x16da_16 & 0x1f;
        v12 = a1->f0x16d0_64 + ((uint64_t)a1->f0x16d8_16 << 2) - 4;
        *(uint32_u *)v12 = *(uint32_u *)v12 & (-(int32_t)(v11 == 0) | ~shl32(0xffffffff, (uint8_t)v11));
    }
    a1->f0x16e0_64 = 0;
    a1->f0x16e8_64 = 0xff7fffff00000000;
    a1->f0x16f4_8 = a1->f0x16f4_8 & 0xfe;
    return -1.4044470919183048e306;
}
