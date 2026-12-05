#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143135120.h"
#include "unsorted/14068e8f0.h"
#include "unsorted/143134c90.h"

uint64_t class_1467206e0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcaa0;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146df5930 + 104));
        *(uint64_u *)&g_14abbcaa0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
