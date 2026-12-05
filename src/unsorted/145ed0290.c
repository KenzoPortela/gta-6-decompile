#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ed0290.h"
#include "unsorted/14113d760.h"

void sub_145ed0290(struct s_145ed0290_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x15b0_32;
    if (!((v1 >> 10) & 1)) {
        a1->f0x15b0_16 = v1 | 0x400;
        a1->f0x1440_8 = 1;
    }
    return;
}
