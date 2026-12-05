#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f95dd0.h"
#include "unsorted/1400b4580.h"
#include "unsorted/14503f4f0.h"

int32_t sub_141f95dd0(uint32_t a1)
{
    if ((~a1 & 0x3fffff) == 0) {
        return 0;
    }
    return sub_14503f4f0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)*(uint32_u *)&g_14ab5d128 << 3)) + 8), a1);
}
