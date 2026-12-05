#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b134b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140176120.h"
#include "unsorted/1402669c0.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/145972b50.h"
#include "unsorted/145bdd580.h"

int8_t sub_141b134b0(uint32_t a1, struct s_141b134b0_1 *a2)
{
    if (a2 == NULL) {
        sub_1457d1ec0(&g_146c31b38, 1, 3440, 0xb284d601);
    } else {
        a2->f0x0_8 = 0;
        if (a1 > 3) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31b38, 1, __noarg, 3445, 0xe9c0d73e, 2, a1);
        } else if ((uint8_t)sub_145bdd580(a1, a2) != 0) {
            sub_145972b50(a2);
            return 1;
        }
    }
    return 0;
}
