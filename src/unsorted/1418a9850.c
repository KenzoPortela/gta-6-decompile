#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418a9850.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1414727a0.h"
#include "unsorted/141a0f8e0.h"
#include "unsorted/141fed170.h"
#include "unsorted/141fed1c0.h"

void sub_1418a9850(struct s_1414727a0_0 *a1, uint32_t a2, struct s_1418a9850_2 *a3)
{
    if ((a2 >> 30) & 1 || a3->f0x30_8 != 3) {
        return;
    }
    sub_1418a9870(a1, a3); return;
}

void sub_1418a9870(struct s_1414727a0_0 *a1, struct s_141fed1c0_1 *a2)
{
    if (a1 != NULL) {
        if ((uint8_t)sub_141fed170(a1) != 0) {
            sub_141a0f8e0(a1, 1.0f, sub_141fed1c0(a1, a2), 1.0f, 0, 0x3f800000);
        }
    }
    return;
}
