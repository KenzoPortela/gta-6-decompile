#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145223cc0.h"
#include "unsorted/1400f2190.h"
#include "unsorted/140294130.h"
#include "unsorted/140294a30.h"
#include "unsorted/14037bd30.h"
#include "unsorted/144da26b0.h"
#include "unsorted/145223d50.h"

struct s_145223cc0_0 *sub_145223cc0(struct s_145223cc0_0 *a1, struct s_145223cc0_1 *a2, struct s_145223cc0_2 *a3)
{
    struct s_145223cc0_32 *v1;
    uint64_t local_28;

    a1->f0x10_64 = a3->f0x10_64;
    *(uint128_u *)a1 = *(uint128_u *)a3;
    a1->f0x18_64 = (uint64_t)&g_1499a6b88;
    a1->f0x20_64 = (uint64_t)&g_1499a6b78;
    v1 = (struct s_145223cc0_32 *)a2->f0x0_64;
    a1->f0x18_64 = (uint64_t)v1;
    sub_144da26b0(v1->f0x10_64, &local_28, *(uint16_u *)(a1->f0x0_64 + 10));
    a1->f0x20_64 = local_28;
    local_28 = *(uint64_u *)a2->f0x10_64;
    a1->f0x28_64 = sub_145223d50(&local_28, a2, (void *)a1 + 32);
    return a1;
}
