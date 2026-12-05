#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f719c0.h"
#include "unsorted/1406c0f80.h"
#include "unsorted/1453c08a0.h"
#include "unsorted/145412a40.h"

void class_1461dc670::vf29()
{
    struct s_141f719c0_32 *v1;
    uint64_t v2;
    uint8_t local_38[24];

    sub_145412a40(((struct s_140b4ce50_0 *)(((char *)((void *)this)) + 104)), (uint64_t)*(uint32_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 68) | 0xffffffff00000000);
    v1 = (struct s_141f719c0_32 *)this->f0x48_64;
    v1->f0x1e_16 = v1->f0x1e_16 | 0x200;
    v2 = *(uint64_u *)(v1->f0x10_64 + 80);
    *(uint64_u *)local_38 = 0;
    *(uint64_u *)&local_38[8] = 0xffffffff00000000;
    *(uint32_u *)&local_38[16] = 0;
    sub_1453c08a0(((struct s_14132ad80_0 *)(local_38)), v2);
    *(uint128_u *)(((char *)((void *)this)) + 240) = *(uint128_u *)local_38;
    this->f0x100_64 = *(uint64_u *)&local_38[16];
    this->f0x110_64 = 0;
    return;
}
