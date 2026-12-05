#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bc8d60.h"
#include "unsorted/140c03ec0.h"
#include "unsorted/141dd25f0.h"
#include "unsorted/141dd2710.h"

void sub_142bc8d60(struct s_142bc8d60_0 *a1, uint32_t a2)
{
    uint64_t v1;

    a1->f0x40_32 = a2;
    if (a2 == 0) {
        v1 = 0;
    } else {
        v1 = sub_140c05930(a2);
    }
    a1->f0x38_64 = v1;
    return;
}
