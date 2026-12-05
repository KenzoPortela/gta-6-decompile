#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144935cc0.h"
#include "unsorted/14014b910.h"
#include "unsorted/140327520.h"
#include "unsorted/14156f0b0.h"

uint128_t sub_144935cc0(struct s_144935cc0_0 *a1, struct class_1462feb60 *a2, void *a3)
{
    uint128_t v1, v2;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if (a1->f0x4b_8 != 1) {
        v1 = *(uint128_t *)a3;
        *(uint128_t *)a2 = v1;
    } else {
        local_18 = *(uint128_t *)a3;
        v2 = *(uint128_t *)a1;
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 48);
        local_28 = v2;
        v1 = ((struct class_1462feb60 *)(a2))->sub_141571f10(((struct s_140014c20_0 *)(&local_28)), ((struct s_14001b020_1 *)(&local_38)), &local_18);
    }
    return v1;
}
