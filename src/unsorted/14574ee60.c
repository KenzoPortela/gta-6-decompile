#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14574ee60.h"
#include "unsorted/1412d4460.h"
#include "unsorted/14546c910.h"

void sub_14574ee60(struct class_1466b1110 *a1, void *a2)
{
    uint128_t local_28;

    VCALL(a2, 138)(a2, &local_28, 0);
    *(uint128_t *)((void *)a1 + 672) = local_28;
    sub_14546c910(a1, 1);
    return;
}
