#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d520f0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140060340.h"
#include "unsorted/1400708d0.h"
#include "unsorted/1407c9130.h"
#include "unsorted/1409620b0.h"
#include "unsorted/1413cb560.h"

void sub_145d520f0(struct s_145d520f0_0 *a1, struct s_145d520f0_1 *a2)
{
    uint32_t v1;

    sub_1413cb560(a1, 0xffffffff);
    sub_1407c9130((void *)a1 + 40, a2->f0x14_32);
    if ((int32_t)(*(uint32_u *)&g_14a943768 - a1->f0x38_32) >= 3000) {
        sub_1409620b0((void *)a1 + 24, 1);
        v1 = *(uint32_u *)&g_14a943768;
        a1->f0x38_32 = v1 + (v1 == 0);
    }
    return;
}
