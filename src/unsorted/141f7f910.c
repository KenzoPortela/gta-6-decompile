#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f7f910.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1409cb220.h"
#include "unsorted/1451b40d0.h"

void sub_141f7f910(void)
{
    struct s_141f7f910_32 *v1;

    if ((uint8_t)sub_1451b40d0() != 0) {
        v1 = *(ptr_u *)&g_14ab760c8;
        if (v1 != NULL) {
            v1->f0x98_8 = v1->f0x98_8 & 0xbf;
            VCALL(v1, 52)(v1); return;
        }
    }
    return;
}
