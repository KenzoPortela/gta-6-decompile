#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142127a30.h"
#include "unsorted/14165d660.h"
#include "unsorted/14168dba0.h"
#include "unsorted/141a253a0.h"

uint64_t class_146693d50__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9538;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd7658 + 104));
        *(uint64_u *)&g_149fe9538 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146693d50__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9540;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd7658 + 104));
        *(uint64_u *)&g_149fe9540 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
