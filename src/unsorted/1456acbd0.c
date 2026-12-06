#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456acbd0.h"
#include "unsorted/140269c40.h"
#include "unsorted/1408b2780.h"

uint64_t sub_1456acbd0(struct s_140269c40_0 *a1, struct s_1456acbd0_1 *a2)
{
    uint64_t v1;

    v1 = VCALL(a2, 1)(a2);
    if ((uint32_t)v1 == 4 && a2->f0xc_8 == 1) {
        return sub_140269c40(a1);
    }
    return v1;
}
