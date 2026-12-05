#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444d25b0.h"
#include "unsorted/140101200.h"
#include "unsorted/14093e830.h"
#include "unsorted/1415003e0.h"

int32_t sub_1444d25b0(uint32_t a1)
{
    struct s_1444d25b0_32 *v1;

    v1 = *(ptr_u *)&g_14a922f90;
    if ((uint8_t)sub_1415003e0(v1, a1, (v1->f0x48_8 & 2) >> 1) == 0) {
        return 0;
    }
    return sub_14093e920(v1, a1, 16);
}
