#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144350db0.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140057650.h"
#include "unsorted/14039a2e0.h"
#include "unsorted/1416e9a40.h"
#include "unsorted/1419469d0.h"
#include "unsorted/1440aa8b0.h"
#include "unsorted/144350ca0.h"

void class_1465e7920::vf2(struct s_1400525e0_35 *a2)
{
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_1465e78e0 *)((struct class_1465e78e0 *)this))->vf2(a2);
    local_28 = *(uint128_t *)(((char *)((void *)this)) + 32);
    sub_141946b40(a2, &local_28);
    local_38 = *(uint128_t *)(((char *)((void *)this)) + 48);
    sub_144350e10(a2, &local_38);
    return;
}

struct class_14659e650 *class_1465e7920__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ce1f90));
}

void sub_144350e10(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0x79b7706);
    if (v1 == 0) {
        local_28 = *(uint128_t *)a2;
        sub_1440ab980(a1, 0x79b7706, &local_28);
    } else {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    }
    return;
}
