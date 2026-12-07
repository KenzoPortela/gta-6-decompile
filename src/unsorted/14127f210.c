#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14127f210.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/1403e34d0.h"
#include "unsorted/140d11850.h"
#include "unsorted/14121bb50.h"
#include "unsorted/144fdef30.h"

struct s_14127f240_0 *sub_14127f210(struct s_14127f210_0 *a1)
{
    struct s_14127f240_0 *v1;

    v1 = (struct s_14127f240_0 *)sub_140d12720(a1->f0x9c_32);
    if (v1 == NULL) {
        return v1;
    }
    return sub_14127f240(v1);
}

uint64_t sub_14127f240(struct s_14127f240_0 *a1)
{
    uint64_t v1;

    v1 = sub_1403e34d0(sub_144fdf400(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) + 0x6860, 11);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14121bd50)(a1, 11);
}
