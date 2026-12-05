#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ee0470.h"
#include "unsorted/1457c1ae0.h"

int32_t sub_145ee0470(struct s_145ee0470_0 *a1)
{
    if (a1->f0x18_8 == 1) {
        ((fn_t)a1->f0x20_64)(a1->f0x28_64);
    }
    a1->f0x0_8 = 0;
    a1->f0x18_8 = 0;
    *(uint128_u *)((void *)a1 + 48) = 0;
    return 0;
}
