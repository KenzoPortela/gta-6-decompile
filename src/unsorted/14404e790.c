#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14404e790.h"
#include "unsorted/140001000.h"
#include "unsorted/1403365c0.h"
#include "unsorted/14066f2f0.h"
#include "unsorted/14066fab0.h"
#include "unsorted/141400930.h"

void sub_14404e790(struct s_14404e790_0 *a1, struct s_14404e790_1 *a2)
{
    sub_14066f3a0(a1, 0);
    if (a2 != NULL) {
        sub_141400930(a2, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        VCALL(a2, 52)(a2);
        VCALL(a2, 41)(a2, 0, 1, 6);
        if (a2->f0x30_8 == 4 && a2->f0xc0_16 != 10) {
            sub_14066fab0(a1, a2);
        }
    }
    a1->f0x50_8 = a1->f0x50_8 & 0xf9;
    return;
}
