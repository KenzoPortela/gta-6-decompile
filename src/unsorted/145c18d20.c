#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c18d20.h"
#include "unsorted/141b79280.h"
#include "unsorted/141d0a9f0.h"
#include "unsorted/141d5cdf0.h"
#include "unsorted/141e05db0.h"

void sub_145c18d20(struct s_141b79280_1 *a1)
{
    uint16_t v1;
    uint64_t v2;

    v1 = *(uint16_u *)&g_14abb9ad0;
    if (v1 == *(uint16_u *)&g_14abb9ad2) {
        sub_141e05db0((uint64_t)v1 + 16, v1);
        v2 = *(uint16_u *)&g_14abb9ad0;
    } else {
        v2 = v1;
    }
    *(uint16_u *)&g_14abb9ad0 = v2 + 1;
    sub_141b79280((uint64_t)(uint16_t)v2 * 3096 + *(uint64_u *)&g_14abb9ac8, a1); return;
}
