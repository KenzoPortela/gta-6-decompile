#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bfa550.h"
#include "unsorted/140176120.h"
#include "unsorted/1402669c0.h"
#include "unsorted/140746c80.h"
#include "unsorted/141df3de0.h"
#include "unsorted/144fb0f10.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/14582ac50.h"

void sub_145bfa550(uint32_t a1)
{
    if (a1 > 3) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31b38, 1, __noarg, 764, 0x1691f68d, 2, a1);
    } else if ((uint8_t)sub_144fb0f10() != 0) {
        if ((uint8_t)sub_14582c8e0(g_1498482b8 + (uint64_t)a1 * 336) == 0) {
            sub_1457d1ec0(&g_146c31b38, 1, 766, 0x458280d9); return;
        }
        sub_141df3de0(a1); return;
    }
    return;
}
