#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141422a00.h"

void class_1464ec1f0::vf4(struct s_141422a30_0 *a2)
{
    uint8_t v1;
    uint8_t local_18[24];

    v1 = this->f0x20_8;
    *(uint64_u *)&local_18[16] = this->f0x18_64;
    *(uint128_t *)local_18 = *(uint128_u *)(((char *)((void *)this)) + 8);
    sub_141422a30(a2, ((struct s_141422a30_1 *)(local_18)), v1);
    return;
}

void sub_141422a30(struct s_141422a30_0 *a1, struct s_141422a30_1 *a2, uint8_t a3)
{
    if (a3 == 0) {
        a1->f0xd0_32 = a1->f0xd0_32 | a2->f0x0_32;
        a1->f0xd4_32 = a1->f0xd4_32 | a2->f0x4_32;
        a1->f0xd8_32 = a1->f0xd8_32 | a2->f0x8_32;
        a1->f0xdc_32 = a1->f0xdc_32 | a2->f0xc_32;
        a1->f0xe0_32 = a1->f0xe0_32 | a2->f0x10_32;
        a1->f0xe4_32 = a1->f0xe4_32 | a2->f0x14_32;
        return;
    }
    a1->f0xe0_64 = a2->f0x10_64;
    *(uint128_u *)&a1->f0xd0_32 = *(uint128_u *)a2;
    return;
}
