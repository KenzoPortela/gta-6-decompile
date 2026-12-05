#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441d5ce0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1402669c0.h"
#include "unsorted/141994070.h"
#include "unsorted/1421591b3.h"
#include "unsorted/1441ce210.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1456aba80.h"
#include "unsorted/1457d1ec0.h"

int32_t sub_1441d5ce0(void)
{
    uint64_t rsi;
    uint32_t v1, v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)&g_149a36c34 != 0) {
        return v1;
    }
    if ((uint32_t)sub_1421772ad() != 1) {
        sub_1457d1ec0(&g_146cb4780, 1, 156, 0x3a21a0aa);
    } else {
        sub_140004b40(&g_149a36c08);
        v2 = (uint32_t)sub_14216ad19(&g_149a36c38);
        if (v2 == 0) {
            *(uint8_t *)&g_149a36c34 = 1;
            sub_1456abb10(&g_149a36c28);
            sub_144d9dab0(&g_149a36c08);
            return v1;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4780, 4, __noarg, 162, 0x970aaab7, 2, v2);
        sub_1457d1ec0(&g_146cb4780, 1, 162, 0x7dd3e462);
        sub_144d9dab0(&g_149a36c08);
    }
    return 0;
}
