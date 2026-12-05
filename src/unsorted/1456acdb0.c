#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456acdb0.h"
#include "unsorted/1402669c0.h"
#include "unsorted/141a04b10.h"
#include "unsorted/1440eb070.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/145baea20.h"

void sub_1456acdb0(struct s_1456acdb0_0 *a1, struct s_1456acdb0_1 *a2)
{
    uint32_t v1;
    struct s_1456acdb0_32 *v2, *v3;

    v1 = (uint32_t)VCALL(a2, 1)(a2);
    if (v1 == 2) {
        v2 = (struct s_1456acdb0_32 *)a2->f0x8_64;
        if (v2 != NULL && v2->f0x105_8 == 1 && v2->f0x100_32 == 3) {
            sub_1440eb630(a1);
        }
    } else {
        if (v1 != 14) {
            return;
        }
        v3 = (struct s_1456acdb0_32 *)a2->f0x8_64;
        if (v3 == NULL) {
            return;
        }
        if ((uint8_t)sub_145baea20((void *)v3 + 256) == 0) {
            return;
        }
        if ((uint8_t)sub_1440eb670((void *)v3 + 264, (void *)v3 + 4360) == 0) {
            sub_1457d1ec0(&g_146dd5b40, 1, 754, 0x70e5b430); return;
        }
    }
    a1->f0xa0_8 = 1;
    return;
}
