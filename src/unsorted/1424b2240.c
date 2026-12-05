#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424b2240.h"
#include "unsorted/14001a900.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/145245a70.h"

int8_t sub_1424b2240(uint32_t a1)
{
    return (a1 == 14) | (a1 == 3);
}

int8_t sub_1424b2250(void)
{
    struct s_1424b2250_32 *v1;
    uint64_t v2;

    v1 = (struct s_1424b2250_32 *)sub_145245a70(*(uint64_u *)&g_14ab56e38);
    if (v1 != NULL) {
        v2 = sub_1424b2240(v1->f0x70_32);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}
