#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420f4270.h"
#include "unsorted/140101200.h"
#include "unsorted/1415003e0.h"

int8_t sub_1420f4270(uint32_t a1)
{
    struct s_1420f4270_32 *v1;

    v1 = *(ptr_u *)&g_14a922f90;
    return sub_1415003e0(v1, a1, (v1->f0x48_8 & 2) >> 1);
}
