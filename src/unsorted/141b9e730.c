#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b9e730.h"
#include "unsorted/1400c71e0.h"
#include "unsorted/140176120.h"
#include "unsorted/1402669c0.h"
#include "unsorted/1403df190.h"
#include "unsorted/144fb0ea0.h"
#include "unsorted/14502b2e0.h"
#include "unsorted/1457d1ec0.h"

uint64_t sub_141b9e730(uint32_t a1, uint64_t a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;
    bool v4;

    if (*(uint8_t *)&g_1498489c0 == 0) {
        sub_1402675a0(&g_146c31b38, 1, __noarg, 2856, 0x28939114, 0);
    } else {
        if ((uint8_t)sub_144fb0ea0(a1, __noarg, a3)   != 0) {
            v1 = (void *)sub_14502b2e0();
            v2 = VCALL(v1, 14)(v1, a1, a2, a3, &g_147134a80);
            return v2;
        }
        sub_1457d1ec0(&g_146c31b38, 1, 2856, 0x9540f564);
    }
    *(uint32_u *)&g_147134a80 = 1;
    *(uint32_u *)&g_147134a84 = 0xffffffff;
    v3 = *(uint32_u *)&g_147134a80;
    v4 = v3 == 1;
    *(uint32_u *)&g_147134a80 = v4 ? 2 : v3;
    if (v3 != 1) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, (uint32_t)(v4 ? 1 : (uint64_t)v3));
    }
    return 0;
}
