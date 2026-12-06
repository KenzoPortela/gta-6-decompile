#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141363e10.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1409ea7e0.h"
#include "unsorted/140cde150.h"
#include "unsorted/141363ea0.h"
#include "unsorted/142363b90.h"
#include "unsorted/144e23700.h"

void sub_141363e10(struct s_141363e10_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x30_8;
    if (v1 == 4) {
        sub_141363ea0(a1, 0); return;
    }
    if (v1 == 2) {
        sub_1409ea7e0(a1, 0); return;
    }
    if (v1 != 3) {
        sub_140337310(a1, 0, 0, 0, 0, 0);
        VCALL(a1, 0)(a1, 1); return;
    }
    if ((uint8_t)sub_144e238f0(a1->f0x9c_32) == 0) {
        sub_140cde330(a1, 0); return;
    }
    sub_142363b90(a1); return;
}
