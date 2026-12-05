#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428721d0.h"
#include "unsorted/14006abe0.h"
#include "unsorted/141248370.h"
#include "unsorted/141401460.h"
#include "unsorted/141f70600.h"
#include "unsorted/14282fb90.h"
#include "unsorted/145a0ddf0.h"

void sub_1428721d0(struct s_1428721d0_0 *a1)
{
    struct s_1428721d0_32 *v1;
    struct s_14282fde0_0 *v2;

    v1 = (struct s_1428721d0_32 *)sub_141248370(a1->f0x0_64);
    if (v1 != NULL) {
        v2 = (struct s_14282fde0_0 *)sub_145a0de80(v1->f0x70_64, v1->f0x78_64, a1->f0x8_32);
        if (v2 != NULL) {
            sub_14282fde0(v2, a1->f0xc_32); return;
        }
    }
    return;
}
