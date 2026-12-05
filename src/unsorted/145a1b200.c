#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a1b200.h"
#include "unsorted/140168c50.h"
#include "unsorted/140b09d50.h"
#include "unsorted/1430e64f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f15850.h"
#include "unsorted/145024190.h"
#include "unsorted/145829080.h"

void sub_145a1b200(void)
{
    uint32_t v1;
    uint128_t v2, v5, v8, v9, v12;
    v256_t v3, v4, v10, v11, v13;
    uint64_t v6;
    void *v7;

    *(uint64_u *)&g_14928e600 = 13;
    *(uint64_u *)&g_1492964cc = 0;
    *(uint32_u *)&g_1492964d4 = 0;
    *(v256_u *)&g_1492964e0 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_149296508 = (void *)&g_149296510;
    *(uint64_u *)&g_149296500 = 300;
    sub_145a1b390();
    v1 = *(uint32_u *)&g_14928e604;
    if (v1 == 0) {
        return;
    }
    v2 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    v3 = zext256_64((uint64_t)v1 - 1);
    v4 = v_shuffle64x4(v3, v3, 0, 0, 0, 0);
    v5 = u128(0x1, 0x0);
    v6 = 0;
    v7 = (void *)&g_14928e608;
    v8 = u128(0x3, 0x2);
    do {
        v9 = v_sgt64x2(v5 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v4) ^ u128(0x8000000000000000, 0x8000000000000000));
        if (((uint8_t)~(uint32_t)v9 & 1) != 0) {
            *(uint32_u *)v7 = v6;
        }
        if (((uint8_t)((v_shuffle32x4(v9, v9, 2, 2, 2, 2) ^ v2) >> 32) & 1) != 0) {
            *(uint32_u *)(v7 + 2496) = v6 + 1;
        }
        v10 = concat256_128(v8, v5);
        v11 = v_sgt64x4(xor256(v10, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v4, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v12 = extract64_256(v11, 128);
        if (((uint8_t)((v_shuffle64x2(v12, v12, 0, 0) ^ v2) >> 64) & 1) != 0) {
            *(uint32_u *)(v7 + 4992) = v6 + 2;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v11, 128), extract128_256(v11, 128), 2, 2, 2, 2) ^ v2) >> 96) & 1) != 0) {
            *(uint32_u *)(v7 + 7488) = v6 + 3;
        }
        v6 = v6 + 4;
        v13 = v_add64x4(v10, v256(0x4, 0x4, 0x4, 0x4));
        v5 = trunc128_256(v13);
        v7 = v7 + 9984;
        v8 = extract128_256(v13, 128);
    } while ((((uint64_t)v1 + 3) & 0xfffffffffffffffc) != v6);
    return;
}

void sub_145a1b390(void)
{
    uint32_t v1;
    uint64_t v2, v4, v7;
    void *v3, *v5, *v6, *v8, *v9;

    v1 = *(uint32_u *)&g_14928e604;
    if (v1 <= 12) {
        v2 = (uint64_t)v1 * 2496;
        v3 = (void *)(v2 + 0x14928efa0);
        v4 = 0x7ec0 - v2;
        for (;;) {
            *(ptr_u *)(v3 - 2440) = v3 - 2432;
            *(uint64_u *)(v3 - 2448) = 300;
            *(uint128_u *)(v3 - 32) = 0;
            *(uint32_u *)(v3 - 16) = 0;
            *(uint64_u *)(v3 - 12) = 0xffffffff00000003;
            *(uint32_u *)(v3 - 4) = 0;
            *(uint8_t *)v3 = 0;
            sub_145a1b4d0(v3 - 2456);
            if (v4 == 2496) {
                *(uint32_u *)&g_14928e604 = 13;
                return;
            }
            v3 = v3 + 2496;
            v4 = v4 - 2496;
        }
    }
    if (v1 == 13) {
        *(uint32_u *)&g_14928e604 = 13;
        return;
    }
    v5 = NULL;
    do {
        sub_1458291a0((void *)&g_149296e40 + (uint64_t)v5);
        v6 = (void *)g_149296e48 + (uint64_t)v5;
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint64_u *)v6 = 0;
        *(uint32_u *)(g_1492964d4 + (uint64_t)v5) = 0;
        v8 = (void *)g_1492964d8 + (uint64_t)v5;
        v9 = *(ptr_u *)v8;
        if ((uint64_t)v5 + (uint64_t)&g_1492964e0 != (uint64_t)v9 && v9 != NULL) {
            sub_144d9c130(v9);
        }
        *(uint32_u *)(g_1492964d0 + (uint64_t)v5) = 300;
        *(uint64_u *)v8 = 0;
        v5 = v5 + 2496;
    } while ((uint64_t)v1 * 2496 - 0x7ec0 != (uint64_t)v5);
    *(uint32_u *)&g_14928e604 = 13;
    return;
}

void sub_145a1b4d0(struct s_145a1b4d0_0 *a1)
{
    *(uint128_u *)((void *)a1 + 2472) = 0;
    *(uint128_u *)((void *)a1 + 2460) = 0;
    sub_145024360(a1);
    a1->f0x98c_64 = 0xffffffff00000003;
    a1->f0x994_32 = 0;
    a1->f0x998_8 = 0;
    return;
}
