#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416b5c40.h"
#include "unsorted/14003ef50.h"
#include "unsorted/1401807d0.h"
#include "unsorted/140203d10.h"

void sub_1416b5c40(struct s_1416b5c40_0 *a1, void *a2)
{
    uint64_t v1;

    if (a2 == NULL) {
        v1 = *(uint32_u *)&g_14abbef44;
    } else {
        v1 = VCALL(a2, 8)(a2);
    }
    if (a1->f0x10_32 != (uint32_t)v1) {
        a1->f0x10_32 = v1;
        sub_140203d60(a1, 1); return;
    }
    return;
}
