#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14575ab90.h"
#include "unsorted/140066af0.h"
#include "unsorted/140b1c870.h"

void sub_14575ab90(struct s_14575ab90_0 *a1, float a2)
{
    struct s_14575ab90_32 *v1;

    if (a1->f0x14_8 == 1) {
        a1->f0xc_32 = as_u32(a2);
        return;
    }
    v1 = (struct s_14575ab90_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v1->f0x0_32 = as_u32(a2);
        v1->f0x4_32 = 0;
    }
    return;
}
