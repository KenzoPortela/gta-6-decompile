#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457b6cc0.h"
#include "unsorted/140127220.h"
#include "unsorted/1409d15c0.h"
#include "unsorted/1416c45e0.h"

void sub_1457b6cc0(struct s_1457b6cc0_0 *a1)
{
    double v1;
    uint128_t v2;

    if (a1->f0x1b8_8 == 1) {
        v1 = a1->f0x128_f64;
        ((struct class_146627e80 *)((struct class_146627e80 *)a1->f0xe0_64))->sub_1409d2080((uint64_t)(&v2));
        if (as_f64((uint64_t)v2) >= v1) {
            a1->f0x1ac_32 = 5;
        }
    }
    return;
}
