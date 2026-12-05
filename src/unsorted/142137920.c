#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142137920.h"
#include "unsorted/144a4d2d0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144eb7510.h"

void sub_142137920(uint32_t a1)
{
    struct s_142137920_33 *v1;

    v1 = (struct s_142137920_33 *)sub_144eb7510(*(uint64_u *)(sub_144da10f0(a1) + 1616), 403);
    if (v1 != NULL) {
        if ((uint8_t)sub_144a4d2d0(v1->f0x10_64, v1->f0x7a4_8) != 0) {
            v1->f0x7a4_8 = 1;
        }
    }
    return;
}
