#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143dca5f0.h"
#include "unsorted/1400c71e0.h"
#include "unsorted/140176120.h"
#include "unsorted/1402669c0.h"
#include "unsorted/1403df190.h"
#include "unsorted/141b9e730.h"
#include "unsorted/144fb0ea0.h"

uint64_t sub_143dca5f0(uint32_t a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    bool v2;

    if (*(uint8_t *)&g_1498489c0 == 0) {
        sub_1402675a0(&g_146c31b38, 1, __noarg, 778, 0x28939114, 0);
    } else if ((uint8_t)sub_144fb0ea0(a1, __noarg, a3)   != 0) {
        return sub_141b9e730(a1, a2, a3);
    }
    *(uint32_u *)&g_147134a80 = 1;
    *(uint32_u *)&g_147134a84 = 0xffffffff;
    v1 = *(uint32_u *)&g_147134a80;
    v2 = v1 == 1;
    *(uint32_u *)&g_147134a80 = v2 ? 2 : v1;
    if (v1 != 1) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, (uint32_t)(v2 ? 1 : (uint64_t)v1));
    }
    return 0;
}
