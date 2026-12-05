#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426c4ec0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1403d1f30.h"
#include "unsorted/141672d50.h"
#include "unsorted/144fe0120.h"
#include "unsorted/145245780.h"

int32_t class_14628af80::vf86(struct s_1400016d0_33 *a2)
{
    struct s_144fe0120_1 *v1;

    v1 = (struct s_144fe0120_1 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 != NULL) {
        if ((uint8_t)sub_144fe0120(a2, v1, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
            return 91;
        }
    }
    return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
}
