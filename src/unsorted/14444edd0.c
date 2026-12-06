#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14444edd0.h"
#include "unsorted/14038fc10.h"
#include "unsorted/1406cb9d0.h"
#include "unsorted/1420ef810.h"

void sub_14444edd0(struct s_14444edd0_0 *a1)
{
    if (a1->f0x20e6c_32 != 0) {
        sub_1420ef810(a1);
    }
    (void)(atomic_xchg32((uint64_t)&a1->f0x20e6c_32, 0));
    a1->f0x20e80_32 = 0;
    if (*(uint8_t *)&g_146d30fec == 1) {
        a1->f0x20e90_32 = 0;
    }
    a1->f0x20e78_32 = 0;
    a1->f0x20e7c_32 = 0;
    return;
}
