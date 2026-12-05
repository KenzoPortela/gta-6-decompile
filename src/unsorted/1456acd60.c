#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456acd60.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14026a720.h"

void sub_1456acd60(struct s_1456acd60_0 *a1, struct s_1456acd60_1 *a2)
{
    uint32_t v1;

    if ((uint32_t)VCALL(a2, 1)(a2)   != 2) {
        return;
    }
    v1 = *(uint32_u *)(a2->f0x8_64 + 256);
    if (v1 == 2) {
        sub_14026a720(a1); return;
    }
    if (v1 == 1) {
        a1->f0x68_8 = 0;
    }
    return;
}
