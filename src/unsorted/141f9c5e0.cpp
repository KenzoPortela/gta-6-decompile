#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f9c5e0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1403d1f30.h"
#include "unsorted/14060bff0.h"
#include "unsorted/14060c7d0.h"

int32_t class_1462748a0::vf86(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v2;

    if (*(uint8_t *)&g_1492c740a != 0) {
        v1 = 340;
    } else {
        v2 = (uint32_t)((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
        v1 = v2 > 7 ? v2 : 1;
    }
    return v1;
}
