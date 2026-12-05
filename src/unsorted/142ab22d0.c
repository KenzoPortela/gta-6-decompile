#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ab22d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140321c30.h"
#include "unsorted/1404caea0.h"

void sub_142ab22d0(struct s_142ab22d0_0 *a1, uint64_t a2)
{
    a1->f0x30_32 = *(uint32_u *)&g_14abbef40;
    if ((uint32_t)a2 == 0) {
        a2 = f32_to_i64_trunc(*(float_u *)(g_147bd1320 + ((uint64_t)*(uint8_t *)&g_147bd132c << 2)));
    }
    a1->f0x34_32 = a2;
    return;
}
