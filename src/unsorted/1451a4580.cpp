#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451a4580.h"
#include "unsorted/1401fec90.h"

void class_1465f1cc0::vf9(uint32_t a2, void *a3)
{
    sub_1451a4590(this, a2, a3); return;
}

uint128_t sub_1451a4590(struct class_1465f1cc0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;

    v1 = a2 - 0x3000;
    if (v1 > 19) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1451a4680)(a1, 4096, a3)));
    case 1:
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1451a4680)(a1, 8192, a3)));
    case 2:
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1451a4680)(a1, 0x4000, a3)));
    case 3:
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1451a4680)(a1, 0x8000, a3)));
    case 4:
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1451a4680)(a1, 16, a3)));
    case 5:
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1451a4680)(a1, 32, a3)));
    case 6:
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1451a4680)(a1, 64, a3)));
    case 7:
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1451a4680)(a1, 128, a3)));
    case 8:
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1451a4680)(a1, 4, a3)));
    case 9:
        *(uint8_t *)a3 = *(uint8_t *)a3 | 3;
        return a1->f0x48_32;
    case 10:
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1451a4680)(a1, 512, a3)));
    case 11:
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1451a4680)(a1, 8, a3)));
    case 12:
        *(uint8_t *)a3 = *(uint8_t *)a3 | 3;
        return a1->f0x4c_32;
    case 13:
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1451a4680)(a1, 1024, a3)));
    case 14:
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1451a4680)(a1, 256, a3)));
    case 15:
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1451a4680)(a1, 2048, a3)));
    case 16:
        *(uint8_t *)a3 = *(uint8_t *)a3 | 3;
        return a1->f0x38_32;
    case 17:
        *(uint8_t *)a3 = *(uint8_t *)a3 | 3;
        return a1->f0x3c_32;
    case 18:
        *(uint8_t *)a3 = *(uint8_t *)a3 | 3;
        return a1->f0x40_32;
    case 19:
        *(uint8_t *)a3 = *(uint8_t *)a3 | 3;
        return a1->f0x44_32;
    default:
        __unreachable();
    }
}

void sub_1451a4680(struct class_1465f1cc0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)a3;
    v2 = (v1 & 0xfffffffb) + ((uint64_t)((~(~a1->f0x34_32 & a1->f0x30_32) & a2) == 0) << 2);
    *(uint32_u *)a3 = v2;
    *(uint32_u *)a3 = ((-(int32_t)((~(~a1->f0x30_32 & a1->f0x34_32) & a2) == 0) ^ v1) & 8) ^ v2;
    if ((~a1->f0x30_32 & a2) == 0) {
        return;
    }
    return;
}
