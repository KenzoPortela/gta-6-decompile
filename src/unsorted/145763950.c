#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145763950.h"
#include "unsorted/14165d660.h"
#include "unsorted/143c39da0.h"

uint64_t class_14671cbb0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb9e0;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146de6220 + 104));
        *(uint64_u *)&g_14abbb9e0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
