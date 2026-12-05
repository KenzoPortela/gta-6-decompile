#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431b8dc0.h"
#include "unsorted/144d9dab0.h"

void sub_1431b8dc0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14800a308;
    if (v1 != 0) {
        *(uint32_u *)&g_14800a308 = v1 - 1;
        if (v1 == 1) {
            sub_144d9dab0(*(uint64_u *)&g_14800a310); return;
        }
    }
    return;
}
