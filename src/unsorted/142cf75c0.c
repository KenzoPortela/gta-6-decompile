#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cf75c0.h"
#include "unsorted/144e634f0.h"

void sub_142cf75c0(struct s_142cf75c0_0 *a1)
{
    uint64_t v1;

    v1 = sub_144e63d10(*(uint32_u *)(a1->f0x0_64 + 156)) + 568;
    *(uint32_u *)v1 = (*(uint32_u *)v1 & 0xfffffbff) | (-(uint32_t)a1->f0x8_8 & 0x400);
    return;
}
