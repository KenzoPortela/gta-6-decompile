#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14286bd70.h"
#include "unsorted/14005c700.h"
#include "unsorted/144fdef30.h"

struct s_14286bd70_16 *sub_14286bd70(struct s_14286bd70_0 *a1)
{
    struct s_14286bd70_16 *v1;
    uint16_t v2;

    v1 = (struct s_14286bd70_16 *)sub_144fdf400(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = atomic_or16((uint64_t)&v1->f0x14_16, 4);
    }
    return v1;
}
