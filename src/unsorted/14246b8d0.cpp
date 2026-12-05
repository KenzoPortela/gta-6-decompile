#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14246b8d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140358c00.h"
#include "unsorted/1410a9b90.h"
#include "unsorted/141cc4c10.h"
#include "unsorted/142462d30.h"

void sub_14246b8d0(struct class_1466e56c0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    struct s_1410a9e60_3 *v1;
    uint128_t local_38;

    v1 = (struct s_1410a9e60_3 *)a5;
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 191, v1);
    local_38 = *(uint128_t *)a3;
    sub_141cc4c10(a1, &local_38, 0);
    sub_142465850(a1, a4);
    sub_142463170(a1, v1); return;
}
