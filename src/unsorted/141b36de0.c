#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b36de0.h"
#include "unsorted/140001000.h"
#include "unsorted/14050cc30.h"
#include "unsorted/144717130.h"
#include "unsorted/1454d6430.h"

void sub_141b36de0(struct s_141b36de0_0 *a1)
{
    struct s_141b36de0_32 *v1, *v2;

    v1 = (struct s_141b36de0_32 *)a1->f0x130_64;
    if (v1 == NULL) {
        return;
    }
    sub_1447176c0(a1->f0x10_64, v1);
    v2 = (struct s_141b36de0_32 *)a1->f0x130_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    sub_1454d6430((void *)a1 + 304, 0); return;
}
