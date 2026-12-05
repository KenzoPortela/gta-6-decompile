#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14246c580.h"
#include "unsorted/140001000.h"
#include "unsorted/140358c00.h"
#include "unsorted/14037d730.h"
#include "unsorted/14037e810.h"
#include "unsorted/1410a9b90.h"
#include "unsorted/1423692f0.h"
#include "unsorted/142462d30.h"

void sub_14246c580(struct class_1466e56c0 *a1, uint32_t a2, struct s_142464740_1 *a3)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 407, 0);
    sub_142464740(a1, a3); return;
}

void sub_14246c5b0(struct class_1466e56c0 *a1, uint32_t a2, struct s_142464740_1 *a3)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 409, 0);
    sub_142464740(a1, a3); return;
}

void sub_14246c5e0(struct class_1466e56c0 *a1, uint32_t a2, struct s_14246c5e0_2 *a3)
{
    uint8_t local_88[73];

    sub_14037d980(((struct s_14037d980_0 *)(local_88)));
    sub_14037e810(((struct s_14037d980_0 *)(local_88)), a3);
    if (*(uint8_t *)&local_88[72] == 0) {
        ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 0, 0);
    } else if ((uint8_t)sub_142369630(a3->f0x9c_32) == 0) {
        sub_14246c580(a1, a2, ((struct s_142464520_32 *)(local_88)));
    } else {
        sub_14246c5b0(a1, a2, ((struct s_142464520_32 *)(local_88)));
    }
    return;
}
