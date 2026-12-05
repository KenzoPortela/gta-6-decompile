#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe75d0.h"
#include "unsorted/1407d32d0.h"
#include "unsorted/140ed9f20.h"
#include "unsorted/145206a00.h"

int8_t sub_141fe75d0(void)
{
    uint8_t v1;
    uint64_t v2;
    uint64_t local_10;

    if (*(uint64_u *)&g_149dc62b8 == 0 || *(uint32_u *)&g_147eff2ac == 0) {
        v1 = 0;
    } else {
        sub_145206a00(&local_10, 0);
        v2 = local_10;
        v1 = v2 != *(uint64_u *)&g_147eff2b8;
    }
    return v1;
}
