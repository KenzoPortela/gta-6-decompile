#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421282f0.h"
#include "unsorted/14165d660.h"
#include "unsorted/14168dba0.h"

uint64_t class_14668e6b0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9d18;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd6a00 + 104));
        *(uint64_u *)&g_149fe9d18 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14668e6b0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9d20;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd6a00 + 104));
        *(uint64_u *)&g_149fe9d20 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
