#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fba120.h"
#include "unsorted/140127220.h"
#include "unsorted/1401272f0.h"
#include "unsorted/144dda430.h"

void sub_141fba120(struct s_141fba120_0 *a1, void *a2)
{
    sub_140127760(a1);
    if (a1->f0x61_8 != 0) {
        return;
    }
    a1->f0x61_8 = 1;
    sub_144ddb0e0((void *)a1 + 80, *(uint16_u *)a2);
    VCALL(a1, 2)(a1); return;
}
