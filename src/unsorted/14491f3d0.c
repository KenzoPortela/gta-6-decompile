#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14491f3d0.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14002d460.h"
#include "unsorted/1451cf650.h"

void sub_14491f3d0(struct s_14491f3d0_0 *a1, struct s_14491f3d0_1 *a2, uint32_t a3)
{
    struct s_14491f3d0_32 *v1;

    v1 = (struct s_14491f3d0_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_1451cf650(a1->f0x10_64, a3, (v1->f0xec_8 & 2) >> 1); return;
}
