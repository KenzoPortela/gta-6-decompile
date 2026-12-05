#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452588f0.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/145258940.h"

void sub_1452588f0(struct s_1452588f0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t local_30;
    uint128_t local_28;

    a1->f0x18_64 = (uint64_t)a2;
    a1->f0x10_64 = 0;
    local_28 = *(uint128_t *)a2;
    sub_145258940(&local_28, &local_30);
    a1->f0x20_64 = local_30;
    a1->f0x30_32 = a3;
    return;
}
