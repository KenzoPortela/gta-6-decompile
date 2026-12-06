#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ab22d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140321c30.h"
#include "unsorted/1404caea0.h"

uint64_t sub_142ab22d0(struct s_142ab22d0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x30_32 = v1;
    if ((uint32_t)a2 != 0) {
        v2 = v1;
    } else {
        a2 = f32_to_i64_trunc(*(float_u *)(g_147bd1320 + ((uint64_t)*(uint8_t *)&g_147bd132c << 2)));
        v2 = (uint64_t)g_147bd1320;
    }
    a1->f0x34_32 = a2;
    return v2;
}
