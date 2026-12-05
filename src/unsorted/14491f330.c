#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14491f330.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14002d460.h"
#include "unsorted/1451cf650.h"

void sub_14491f330(struct s_14491f330_0 *a1, struct s_14491f330_1 *a2, uint32_t a3)
{
    struct s_14491f330_32 *v1;

    v1 = (struct s_14491f330_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_1451cf650(a1->f0x10_64, a3, v1->f0xec_8 & 1); return;
}
