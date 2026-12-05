#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cdac40.h"
#include "unsorted/14002d460.h"
#include "unsorted/1400c0460.h"
#include "unsorted/1451a3940.h"

void sub_144cdac40(struct s_144cdac40_0 *a1, struct s_144cdac40_1 *a2, uint32_t a3)
{
    struct s_144cdac40_32 *v1;

    v1 = (struct s_144cdac40_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_1451a3940(a1->f0x10_64, a3, v1->f0x288_32); return;
}
