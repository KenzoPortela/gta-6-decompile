#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cd9250.h"
#include "unsorted/14002d460.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1451a3940.h"

void sub_144cd9250(struct s_144cd9250_0 *a1, struct s_144cd9250_1 *a2, uint32_t a3)
{
    struct s_144cd9250_32 *v1;

    v1 = (struct s_144cd9250_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_1451a3940(a1->f0x10_64, a3, v1->f0x100_32); return;
}
