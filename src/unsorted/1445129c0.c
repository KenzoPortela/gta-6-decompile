#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445129c0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140194570.h"
#include "unsorted/14162dda0.h"
#include "unsorted/1428eb4a0.h"
#include "unsorted/1428eb500.h"

void sub_1445129c0(struct s_1445129c0_0 *a1)
{
    struct s_1445129c0_32 *v1;
    uint32_t v2;
    struct s_1445129c0_33 *v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(ptr_u *)&g_149e24e70;
    v2 = a1->f0x20_32;
    local_18 = *(uint128_t *)((void *)a1 + 16);
    sub_1428eb4a0(v1->f0x1b8_32, &local_18, v2);
    v3 = *(ptr_u *)&g_149e24e70;
    local_28 = *(uint128_t *)a1;
    sub_1428eb500(v3->f0x1b8_32, &local_28);
    return;
}
