#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cdbe40.h"
#include "unsorted/14002d460.h"
#include "unsorted/14013d470.h"
#include "unsorted/141287800.h"
#include "unsorted/1451a3940.h"

void sub_144cdbe40(struct s_144cdbe40_0 *a1, struct s_144cdbe40_1 *a2, uint32_t a3)
{
    struct s_144cdbe40_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cdbe40_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_14013d470(v1->f0x700_32);
    sub_1451a3940(a1->f0x10_64, a3, (uint32_t)v2); return;
}
