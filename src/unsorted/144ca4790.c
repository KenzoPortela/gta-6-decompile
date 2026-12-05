#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca4790.h"
#include "unsorted/140661a20.h"
#include "unsorted/143134c90.h"

uint64_t class_14671d4c0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbbae0;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dec808 + 104));
        *(uint64_u *)&g_14abbbae0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
