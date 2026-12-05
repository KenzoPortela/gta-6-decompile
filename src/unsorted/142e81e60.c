#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e81e60.h"
#include "unsorted/142e81e20.h"
#include "unsorted/145767de0.h"

void sub_142e81e60(uint64_t a1, struct s_142e81e60_1 *a2)
{
    if (a2 != NULL) {
        sub_145767de0(a2);
        a2->f0x1f_8 = 0;
        a2->f0x18_32 = 0;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
