#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421272b0.h"
#include "unsorted/1404d7e70.h"
#include "unsorted/14165d660.h"
#include "unsorted/14168dba0.h"

uint64_t class_1466910a0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea378;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd7d68 + 104));
        *(uint64_u *)&g_149fea378 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_1466910a0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea380;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd7d68 + 104));
        *(uint64_u *)&g_149fea380 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
