#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448cc450.h"
#include "unsorted/142127df0.h"
#include "unsorted/143134c90.h"

uint64_t class_14668f1d0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9ef0;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6fd8 + 104));
        *(uint64_u *)&g_149fe9ef0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
