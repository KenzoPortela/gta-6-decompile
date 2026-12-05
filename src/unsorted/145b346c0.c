#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b346c0.h"
#include "unsorted/14165d660.h"
#include "unsorted/1448d11e0.h"

uint64_t class_14668ddb0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9bc8;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd6640 + 104));
        *(uint64_u *)&g_149fe9bc8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
