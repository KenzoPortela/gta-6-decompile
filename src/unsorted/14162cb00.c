#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14162cb00.h"
#include "unsorted/1401a1390.h"
#include "unsorted/14050c850.h"
#include "unsorted/14130d6d0.h"
#include "unsorted/141392b20.h"
#include "unsorted/1438ac900.h"

void sub_14162cb00(struct class_14651a0e0 *a1)
{
    struct s_14162cb00_32 *v1;
    struct s_14162cb00_33 *v2;

    v1 = (struct s_14162cb00_32 *)a1->f0x208_64;
    if (v1->f0x30_64 != 0) {
        sub_14130d930(v1);
        sub_1438ad0d0(a1, 0);
    }
    v2 = (struct s_14162cb00_33 *)a1->f0x218_64;
    if (v2->f0x30_64 != 0) {
        sub_14130d930(v2);
        sub_1438ad0d0(a1, 0);
    }
    a1->f0x378_32 = 0;
    sub_141393060(a1->f0x208_64);
    sub_141393060(a1->f0x218_64); return;
}
