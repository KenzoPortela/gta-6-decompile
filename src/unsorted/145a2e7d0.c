#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a2e7d0.h"
#include "unsorted/140003340.h"
#include "unsorted/1401807d0.h"
#include "unsorted/140203d10.h"
#include "unsorted/141bdcd40.h"

int32_t sub_145a2e7d0(void *a1, struct s_145a2e7d0_1 *a2)
{
    return sub_145a2e7e0(a1 + 316, a2->f0x10_32);
}

int32_t sub_145a2e7e0(struct s_140203db0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_140203db0(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return sub_141bdcd40(a1, a2);
}
