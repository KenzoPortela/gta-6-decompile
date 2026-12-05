#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448ccff0.h"
#include "unsorted/142128110.h"
#include "unsorted/143134c90.h"

uint64_t class_1466931f0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9140;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6e70 + 104));
        *(uint64_u *)&g_149fe9140 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
