#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141545de0.h"
#include "unsorted/14014bac0.h"
#include "unsorted/141545e20.h"

void sub_141545de0(struct s_141545de0_0 *a1)
{
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 15))(a1)   != 0) {
        sub_141545e20(a1->f0x38_64);
        a1->f0x40_8 = a1->f0x40_8 | 1;
    }
    return;
}
