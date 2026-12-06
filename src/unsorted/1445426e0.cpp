#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445426e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/141ab7b10.h"
#include "unsorted/1445423c0.h"

struct s_1400dbe70_16 *class_14662cef0::vf29()
{
    struct s_1445426e0_16 *v1;
    uint8_t local_58[64];

    sub_141ab7b10(local_58, *(uint64_u *)(this->f0x40_64 + 176));
    *(uint128_t *)((void *)this + 112) = *(uint128_t *)&local_58[48];
    v1 = (struct s_1445426e0_16 *)this->f0x48_64;
    v1->f0x1e_16 = v1->f0x1e_16 | 0x200;
    return v1;
}
