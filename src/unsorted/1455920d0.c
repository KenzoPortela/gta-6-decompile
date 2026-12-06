#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455920d0.h"
#include "unsorted/1400f2190.h"
#include "unsorted/140294130.h"
#include "unsorted/14405b890.h"
#include "unsorted/144fbb5d0.h"

struct s_1455920d0_0 *sub_1455920d0(struct s_1455920d0_0 *a1, struct s_1455920d0_1 *a2, struct s_1455920d0_2 *a3)
{
    uint32_t v1;
    uint64_t local_18;

    *(uint128_u *)a1 = *(uint128_u *)a3;
    a1->f0x10_64 = a3->f0x10_64;
    a1->f0x18_64 = (uint64_t)&g_1499a6ba8;
    v1 = *(uint32_u *)(a1->f0x0_64 + 12);
    if (v1 != 0) {
        sub_144fbb5d0(*(uint64_u *)a2->f0x10_64, &local_18, v1, 168);
        a1->f0x18_64 = local_18;
    }
    return a1;
}
