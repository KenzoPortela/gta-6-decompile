#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145852a60.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400f7490.h"
#include "unsorted/141495030.h"

uint64_t sub_145852a60(struct s_145852a60_0 *a1)
{
    uint64_t v1;

    v1 = sub_1400f7490(a1->f0x9c_32);
    if (v1 == 0) {
        return v1;
    }
    return sub_145852a90(v1);
}

int32_t sub_145852a90(uint64_t a1)
{
    return sub_141495370(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 376), a1);
}
