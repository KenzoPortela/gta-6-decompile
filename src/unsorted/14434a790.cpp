#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14434a790.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140057650.h"
#include "unsorted/14016d020.h"
#include "unsorted/14039a2e0.h"
#include "unsorted/1419468f0.h"
#include "unsorted/141c7ed20.h"
#include "unsorted/1440aa8b0.h"

void class_1465e83e0::vf2(struct s_1400525e0_35 *a2)
{
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_1465e83a0 *)((struct class_1465e83a0 *)this))->vf2(a2);
    local_28 = *(uint128_t *)(((char *)((void *)this)) + 32);
    sub_141946920(a2, &local_28);
    local_38 = *(uint128_t *)(((char *)((void *)this)) + 48);
    sub_14434a7f0(a2, &local_38);
    return;
}

struct class_14659e650 *class_1465e83e0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ce4998));
}

void sub_14434a7f0(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0x1124fa0e);
    if (v1 == 0) {
        local_28 = *(uint128_t *)a2;
        sub_1440ab980(a1, 0x1124fa0e, &local_28);
    } else {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    }
    return;
}
