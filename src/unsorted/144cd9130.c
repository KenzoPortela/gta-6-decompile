#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cd9130.h"
#include "unsorted/14002d460.h"
#include "unsorted/140f9e740.h"
#include "unsorted/1451cf650.h"
#include "unsorted/1457c2690.h"

void sub_144cd9130(struct s_144cd9130_0 *a1, struct s_144cd9130_1 *a2, uint32_t a3)
{
    struct s_144cd9130_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cd9130_32 *)a2->f0x40_64;
    if (v1 != NULL) {
        v2 = sub_1457c2690((uint32_t)(((uint64_t)v1 & 0xffffffffffffff00) | v1->f0xc34_8));
        sub_1451cf650(a1->f0x10_64, a3, (uint8_t)v2); return;
    }
    return;
}
