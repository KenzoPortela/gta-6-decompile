#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14246b440.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/140358c00.h"
#include "unsorted/1410a9b90.h"
#include "unsorted/141b5e010.h"
#include "unsorted/141cc4c10.h"
#include "unsorted/144f924c0.h"
#include "unsorted/145042180.h"
#include "unsorted/1450422a0.h"
#include "unsorted/145866e70.h"

void sub_14246b440(struct class_1466e56c0 *a1, uint32_t a2, void *a3, struct s_141b5e010_1 *a4)
{
    uint128_t local_28;

    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 165, 0);
    local_28 = *(uint128_t *)a3;
    sub_141cc4c10(a1, &local_28, 2);
    sub_145866e70(a1, a4); return;
}

void sub_14246b490(struct class_1466e56c0 *a1, uint32_t a2, void *a3, struct s_141b5e010_1 *a4)
{
    uint128_t local_28;

    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 166, 0);
    local_28 = *(uint128_t *)a3;
    sub_141cc4c10(a1, &local_28, 2);
    sub_145866e70(a1, a4); return;
}

void sub_14246b4e0(struct class_1466e56c0 *a1, uint32_t a2, void *a3, struct s_141b5e010_1 *a4, uint64_t a5)
{
    struct s_14246b4e0_32 *v1;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    sub_144f92f10(((struct s_140d885d0_0 *)(local_58)), ((void *)(a5)));
    v1 = (struct s_14246b4e0_32 *)sub_145042180(((struct s_140d885d0_0 *)(local_58)));
    if (v1 == NULL || v1->f0xc_32 < 2) {
        local_48 = *(uint128_t *)a3;
        sub_14246b440(a1, a2, &local_48, a4);
    } else {
        local_38 = *(uint128_t *)a3;
        sub_14246b490(a1, a2, &local_38, a4);
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(local_58)));
    return;
}
