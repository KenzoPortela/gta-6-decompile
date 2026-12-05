#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145037ab0.h"

int32_t sub_145037ab0(void)
{
    uint64_t v1;
    uint32_t v2, v3, v4;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1048;
    v2 = *(uint32_u *)v1;
    if (v2 == -1) {
        v3 = *(uint32_u *)&g_1471be5a8;
        *(uint32_u *)&g_1471be5a8 = v3 + 1;
        *(uint32_u *)v1 = v3;
        v4 = v3;
    } else {
        v4 = v2;
    }
    return v4;
}
