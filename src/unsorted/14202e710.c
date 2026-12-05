#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14202e710.h"
#include "unsorted/140204cb0.h"
#include "unsorted/141ee7bc0.h"
#include "unsorted/1453c8610.h"

void *sub_14202e710(void)
{
    uint64_t v1;

    v1 = sub_1453c8f10();
    return *(ptr_u *)((uint8_t)v1 == 0 ? ((uint64_t)*(uint32_u *)&g_14876a128 << 3) + (uint64_t)g_14876a460 : (uint64_t)&g_14876a4e0);
}
