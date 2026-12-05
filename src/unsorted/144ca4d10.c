#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca4d10.h"
#include "unsorted/1405e9c90.h"
#include "unsorted/143134c90.h"

uint64_t class_14671e170__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb780;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dec588 + 104));
        *(uint64_u *)&g_14abbb780 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
