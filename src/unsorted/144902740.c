#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144902740.h"
#include "unsorted/14002d460.h"
#include "unsorted/1400882c0.h"
#include "unsorted/1451cf650.h"

void sub_144902740(struct s_144902740_0 *a1, struct s_144902740_1 *a2, uint32_t a3)
{
    struct s_144902740_32 *v1;

    v1 = (struct s_144902740_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_1451cf650(a1->f0x10_64, a3, (v1->f0x150_8 & 4) >> 2); return;
}
