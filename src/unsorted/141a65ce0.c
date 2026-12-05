#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a65ce0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140526b10.h"
#include "unsorted/140aabc60.h"
#include "unsorted/144f7ac60.h"
#include "unsorted/14541a6e0.h"

void sub_141a65ce0(struct s_141a65ce0_0 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_14541a6e0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        if (a1->f0x8_16 != 0) {
            v1 = 0;
            do {
                sub_141a65d30(*(uint64_u *)(a1->f0x0_64 + (v1 << 3)));
                v1 = v1 + 1;
            } while (v1 < a1->f0x8_16);
        }
    }
    return;
}

int8_t sub_141a65d30(struct s_141a65d30_0 *a1)
{
    uint8_t v1, v2;
    uint128_t local_28;

    v1 = a1->f0x131e_8;
    *(uint64_u *)((void *)a1 + 4868) = 0xffffffff;
    *(uint64_u *)((void *)a1 + 4876) = 5000;
    a1->f0x1315_8 = 1;
    a1->f0x12f8_32 = 0;
    a1->f0x131e_8 = v1 & 0xfc;
    a1->f0x150_32 = 0;
    sub_144f7ac60(&local_28);
    *(uint128_t *)((void *)a1 + 3888) = local_28;
    sub_144f7ac60(&local_28);
    *(uint128_t *)((void *)a1 + 3904) = local_28;
    sub_144f7ac60(&local_28);
    *(uint128_t *)((void *)a1 + 3952) = local_28;
    sub_144f7ac60(&local_28);
    *(uint128_t *)((void *)a1 + 3968) = local_28;
    sub_144f7ac60(&local_28);
    *(uint128_t *)((void *)a1 + 3984) = local_28;
    sub_144f7ac60(&local_28);
    *(uint128_t *)((void *)a1 + 4000) = local_28;
    sub_140526b10(a1);
    sub_141a65e40(a1);
    sub_140aabc60(a1, 1);
    v2 = a1->f0x131e_8 & 0xfc;
    a1->f0x131e_8 = (v1 & 3) | v2;
    return v2;
}

int32_t sub_141a65e40(struct s_141a65e40_0 *a1)
{
    a1->f0x38_16 = 0;
    a1->f0x48_16 = 0;
    a1->f0x58_16 = 0;
    a1->f0x18_16 = 0;
    a1->f0x68_16 = 0;
    a1->f0x78_16 = 0;
    a1->f0x88_16 = 0;
    a1->f0x98_16 = 0;
    a1->f0xa8_16 = 0;
    a1->f0xb8_16 = 0;
    a1->f0xc8_16 = 0;
    a1->f0xd8_16 = 0;
    a1->f0xe8_16 = 0;
    a1->f0xf8_16 = 0;
    a1->f0x108_16 = 0;
    a1->f0x118_16 = 0;
    a1->f0x128_16 = 0;
    a1->f0x134_32 = 0;
    a1->f0x148_16 = 0;
    a1->f0x12c4_8 = 0;
    return 0;
}
