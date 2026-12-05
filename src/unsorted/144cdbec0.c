#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cdbec0.h"
#include "unsorted/14002d460.h"
#include "unsorted/1400c4500.h"
#include "unsorted/140d29d90.h"
#include "unsorted/1451a3940.h"

void sub_144cdbec0(struct s_144cdbec0_0 *a1, struct s_144cdbec0_1 *a2, uint32_t a3)
{
    struct s_144cdbec0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cdbec0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1400c4600(v1->f0x5dd_8);
    sub_1451a3940(a1->f0x10_64, a3, (uint32_t)v2); return;
}
