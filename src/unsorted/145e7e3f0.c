#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e7e3f0.h"
#include "unsorted/14165d660.h"
#include "unsorted/14168dba0.h"
#include "unsorted/1448d22d0.h"

uint64_t class_146693740__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe92e0;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd64e8 + 104));
        *(uint64_u *)&g_149fe92e0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146693740__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe92e8;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd64e8 + 104));
        *(uint64_u *)&g_149fe92e8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
