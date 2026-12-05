#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443d5740.h"
#include "unsorted/140358c00.h"
#include "unsorted/1406f66a0.h"
#include "unsorted/141b8e140.h"
#include "unsorted/144d9a260.h"

void sub_1443d5740(void)
{
    uint64_t v1, v2;

    *(uint64_u *)&g_149e8cf40 = 64;
    *(uint64_u *)&g_149e8c730 = 64;
    *(uint32_u *)&g_149e8c714 = 0;
    v1 = *(uint64_u *)&g_149e8c718;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149e8c710 = 0;
    *(uint64_u *)&g_149e8c718 = 0;
    *(uint32_u *)&g_149e8c704 = 0;
    v2 = *(uint64_u *)&g_149e8c708;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149e8c700 = 0;
    *(uint64_u *)&g_149e8c708 = 0;
    return;
}
