#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14594da40.h"
#include "unsorted/140006c10.h"
#include "unsorted/141ba5200.h"
#include "unsorted/141c746a0.h"
#include "unsorted/1448b5cf0.h"
#include "unsorted/144dd54c0.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/144dd5810.h"
#include "unsorted/145896050.h"

int8_t class_1466788e0::vf2(struct s_140006c10_32 *a2)
{
    sub_144dd5550(((struct s_144dd5550_0 *)(*(uint64_u *)(this->f0x28_64 + 16))), this->f0xc_32);
    ((struct class_14668bca0 *)((struct class_14668bca0 *)this))->vf2(a2);
    sub_144dd5810(((struct s_144dd5550_0 *)(*(uint64_u *)(this->f0x28_64 + 16))));
    return 1;
}

int8_t class_14668bca0::vf2(struct s_140006c10_32 *a2)
{
    uint128_t v1;
    uint64_t v2;
    uint16_t v3, v4;
    uint64_t local_60;
    uint8_t local_58[32];
    uint8_t local_38[32];

    local_60 = (uint64_t)sub_141ba5200;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_38)), this, 0, &local_60, 8);
    *(ptr_u *)&local_38[24] = (void *)sub_145896050;
    v1 = *(uint128_u *)local_38;
    v2 = *(uint64_u *)&local_38[16];
    *(uint64_u *)&local_58[24] = *(uint64_u *)&local_38[24];
    *(uint64_u *)&local_58[16] = v2;
    *(uint128_u *)local_58 = v1;
    sub_141c746a0(((struct s_141c746a0_0 *)(((char *)((void *)this)) + 64)), a2->f0xc_32, local_58);
    v3 = this->f0x8_16;
    if (this->f0x40_64 == 0) {
        v4 = (uint32_t)v3 | 8;
    } else {
        v4 = (uint32_t)v3 & 0xfff7;
    }
    this->f0x8_16 = v4;
    return 1;
}
