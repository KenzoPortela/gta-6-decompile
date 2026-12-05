#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c86dc0.h"
#include "unsorted/142ef1510.h"

void sub_141c86dc0(uint32_t a1)
{
    uint32_t v1, v5;
    uint64_t v2;
    uint8_t v3, v4;

    v1 = *(uint32_u *)&g_147eff464;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = v3 | (uint8_t)sub_142ef1510(*(uint64_u *)(g_147eff468 + v2), a1);
        v2 = v2 + 8;
        v3 = v4;
    } while ((uint64_t)v1 << 3 != v2);
    if ((v4 & 1) != 0) {
        v5 = *(uint32_u *)&g_147eff2cc;
        *(uint32_u *)&g_147eff2cc = v5 + 1;
        *(uint32_u *)(g_147eff2d0 + ((uint64_t)v5 << 2)) = a1;
    }
    return;
}
