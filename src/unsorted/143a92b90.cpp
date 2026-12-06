#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a92b90.h"
#include "unsorted/141ca01b0.h"
#include "unsorted/141df1520.h"
#include "unsorted/1422210c0.h"
#include "unsorted/144d9a260.h"

uint64_t sub_143a92b90(void)
{
    uint64_t v1;

    *(ptr_u *)&g_14924f850 = (void *)&g_1461cf6b0;
    v1 = *(uint64_u *)&g_14924f918;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_14924f918 = 0;
    return ((struct class_14655b860 *)((struct class_14655b860 *)&g_14924f850))->dtor();
}
