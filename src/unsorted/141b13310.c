#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b13310.h"
#include "unsorted/140176120.h"
#include "unsorted/1402669c0.h"
#include "unsorted/1403df190.h"
#include "unsorted/14502b2e0.h"

uint64_t sub_141b13310(uint32_t a1)
{
    struct class_14654d200 *v1;

    if (a1 > 3) {
        sub_1402675a0(&g_146c31b38, 1, __noarg, 3209, 0xe9c0d73e, 2, a1);
    } else if ((uint8_t)sub_1403df430() != 0) {
        v1 = (struct class_14654d200 *)sub_14502b2e0();
        return v1->vt->vf7(v1, a1);
    }
    return 0;
}
