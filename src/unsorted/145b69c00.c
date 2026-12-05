#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b69c00.h"
#include "unsorted/14165d660.h"
#include "unsorted/1448c8db0.h"

uint64_t class_14668ffd0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea0f0;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd7578 + 104));
        *(uint64_u *)&g_149fea0f0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
