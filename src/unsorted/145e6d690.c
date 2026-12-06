#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e6d690.h"
#include "unsorted/140001000.h"
#include "unsorted/1400b0c90.h"
#include "unsorted/14020c490.h"
#include "unsorted/1407f2530.h"
#include "unsorted/1419db7e0.h"
#include "unsorted/1452dfc40.h"

void sub_145e6d690(struct class_14666eb90 *a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    struct s_1419dce80_0 *v1;
    struct s_1452dfc40_1 *v2;

    v1 = (struct s_1419dce80_0 *)a1->f0x10_64;
    if ((a1->f0xd0_32 & 0xfe000000) == 0x6000000) {
        sub_1419dd520(v1, 0, 0); return;
    }
    v2 = (struct s_1452dfc40_1 *)sub_1419dce80(v1, 0, a2, a3, 0);
    if (v2 != NULL) {
        sub_14020d670(a1, v2, a4); return;
    }
    return;
}
