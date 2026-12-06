#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440b3c10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/141967a40.h"
#include "unsorted/14402af40.h"

uint64_t sub_1440b3c10(struct s_1440b3c10_0 *a1)
{
    uint64_t v1;

    v1 = sub_141967a40(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == 0) {
        return v1;
    }
    return sub_14402af40(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 368), v1);
}
