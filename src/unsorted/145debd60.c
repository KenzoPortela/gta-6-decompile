#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145debd60.h"
#include "unsorted/1458052c0.h"

void sub_145debd60(uint64_t a1, void *a2)
{
    int16_t v1;

    v1 = *(uint16_u *)(sub_1458052c0(a1) + 308);
    if (v1 >= 0) {
        *(uint32_u *)(a2 + (int64_t)v1 * 24 + 20) = 10;
    }
    return;
}
