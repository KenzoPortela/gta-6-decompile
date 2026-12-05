#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c5feb0.h"
#include "unsorted/1403a9da0.h"
#include "unsorted/140456d50.h"
#include "unsorted/141e85ed0.h"
#include "unsorted/144f97130.h"

void sub_145c5feb0(void)
{
    struct s_145c5feb0_32 *v1;

    if (*(uint64_u *)&g_14ab56d88 != 0) {
        return;
    }
    v1 = (struct s_145c5feb0_32 *)sub_144f97130(40);
    *(ptr_u *)&g_14ab56d88 = v1;
    *(uint128_u *)v1 = 0;
    *(uint128_u *)((void *)v1 + 12) = 0;
    v1->f0x22_16 = 255;
    sub_141e85ed0(v1); return;
}
