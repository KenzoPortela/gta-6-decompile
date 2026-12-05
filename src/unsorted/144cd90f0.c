#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cd90f0.h"
#include "unsorted/14002d460.h"
#include "unsorted/1400c3df0.h"
#include "unsorted/141741050.h"
#include "unsorted/1451cf650.h"

void sub_144cd90f0(struct s_144cd90f0_0 *a1, struct s_144cd90f0_1 *a2, uint32_t a3)
{
    struct s_144cd90f0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cd90f0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1400c3df0(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0xc32_8);
    sub_1451cf650(a1->f0x10_64, a3, (uint8_t)v2); return;
}
