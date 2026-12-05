#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e0db60.h"
#include "unsorted/140a58480.h"
#include "unsorted/1412ec740.h"

uint32_t sub_145e0db60(struct s_145e0db60_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x1c_32;
    v2 = a2 - *(uint32_u *)(sub_1412eed20(a1, (uint32_t)-(int32_t)(v1 == 0)) + 328);
    return v2 < v1 ? v2 : 0xffffffff;
}
