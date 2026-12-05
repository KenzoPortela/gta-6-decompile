#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14206cc40.h"
#include "unsorted/140075480.h"
#include "unsorted/1406387e0.h"
#include "unsorted/140978220.h"
#include "unsorted/140dd7ef0.h"
#include "unsorted/144db7900.h"

void sub_14206cc40(void)
{
    struct s_14206cc40_32 *v1;
    struct s_14206cc40_33 *v2;
    uint32_t v3;

    v1 = *(ptr_u *)&g_14ab56208;
    if ((uint8_t)sub_144db7900(v1, &g_14ab56210) != 0) {
        v2 = (struct s_14206cc40_33 *)v1->f0x0_64;
        v3 = ((uint32_t)v2->f0xc_16 & 0xfff) * v2->f0x8_32;
        *(uint32_u *)&g_14ab5621c = v3;
        *(uint32_u *)&g_14ab56218 = v3;
    }
    *(uint32_u *)&g_14ab56250 = 0;
    return;
}
