#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ca670.h"
#include "unsorted/140a58480.h"
#include "unsorted/1412ec740.h"
#include "unsorted/141623b10.h"

void sub_1420ca670(struct s_1420ca670_0 *a1)
{
    uint64_t v1, v2;

    v1 = sub_1412eed10(a1, a1->f0x1c_32 - 2) + 332;
    *(uint32_u *)v1 = *(uint32_u *)v1 & 0xfffffbfd;
    v2 = sub_1412eed10(a1, a1->f0x1c_32 - 1) + 332;
    *(uint32_u *)v2 = *(uint32_u *)v2 & 0xfffffbfb;
    sub_141623c40(a1, 2); return;
}
