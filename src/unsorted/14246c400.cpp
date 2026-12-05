#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14246c400.h"
#include "unsorted/140358c00.h"
#include "unsorted/141068dd0.h"
#include "unsorted/1410a9b90.h"
#include "unsorted/141cc4c10.h"
#include "unsorted/142462d30.h"
#include "unsorted/145b3ba70.h"

void sub_14246c400(struct s_145b3ba70_0 *a1, uint32_t a2, void *a3)
{
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_270[592];

    ((struct class_1466e56c0 *)((struct class_1466e56c0 *)local_270))->ctor_2(a2, 358, 0);
    local_288 = *(uint128_t *)a3;
    sub_141cc4c10(((struct class_1466e56c0 *)(local_270)), &local_288, 0);
    local_298 = *(uint128_t *)a3;
    sub_142466760(((struct class_1466e56c0 *)(local_270)), &local_298);
    sub_145b3ba70(a1, a2, ((struct class_1466e56c0 *)(local_270)));
    class_1466e56b8__dtor((struct class_1466e56b8 *)local_270);
    return;
}
