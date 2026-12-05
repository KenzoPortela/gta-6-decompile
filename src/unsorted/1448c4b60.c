#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448c4b60.h"
#include "unsorted/1421270d0.h"
#include "unsorted/143134c90.h"

uint64_t class_146694050__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9650;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7f08 + 104));
        *(uint64_u *)&g_149fe9650 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
