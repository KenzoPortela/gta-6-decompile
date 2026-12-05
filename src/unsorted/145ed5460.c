#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ed5460.h"
#include "unsorted/143169a00.h"
#include "unsorted/1431b5bd0.h"
#include "unsorted/144d9a260.h"

void sub_145ed5460(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_149aa40f0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149aa40f0 = 0;
    *(uint32_u *)&g_149aa40f8 = 0;
    *(uint8_t *)&g_149aa40e8 = 1;
    v2 = *(uint64_u *)&g_149aa4120;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_149aa4120 = 0;
    *(uint32_u *)&g_149aa4128 = 0;
    return;
}
