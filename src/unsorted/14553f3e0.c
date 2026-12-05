#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14553f3e0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14051ab40.h"

int8_t sub_14553f3e0(struct s_14553f3e0_0 *a1, void *a2)
{
    uint128_t local_28;

    sub_14051b850(a1, &local_28);
    *(uint128_t *)a2 = local_28;
    return (a1->f0x1194_8 & 0x40) >> 6;
}
