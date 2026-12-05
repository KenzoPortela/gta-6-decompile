#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cb5750.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002d460.h"
#include "unsorted/1416bd7e0.h"
#include "unsorted/144f9e6d0.h"

void sub_144cb5750(struct s_144cb5750_0 *a1, struct s_144cb5750_1 *a2, uint32_t a3)
{
    struct s_144cb5750_32 *v1;
    uint128_t v2;

    v1 = (struct s_144cb5750_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1416bd7e0(v1->f0xec_32);
    sub_144f9e6d0(a1->f0x10_64, a3, v2); return;
}
