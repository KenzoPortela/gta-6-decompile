#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eab500.h"

uint128_t sub_145eab500(void)
{
    *(uint64_u *)&g_14ab461d4 = 0xffffffffffffffff;
    *(uint64_u *)((void *)&g_14ab461d4 + 8) = 0xffffffffbf800000;
    *(uint8_t *)&g_14ab461e4 = 0;
    return u128(0xffffffffbf800000, 0xffffffffffffffff);
}
