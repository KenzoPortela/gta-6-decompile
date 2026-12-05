#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14427b080.h"
#include "unsorted/140329980.h"

uint64_t sub_14427b080(struct s_14427b080_0 *a1)
{
    int32_t v1;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    return ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | ((v1 != 8) & (v1 > 2));
}
