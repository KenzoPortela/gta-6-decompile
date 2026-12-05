#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141af1fd0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/1458362f0.h"

int8_t sub_141af1fd0(struct s_141af1fd0_0 *a1)
{
    uint8_t v1, v2, v3;

    v1 = a1->f0x19d7_8;
    if ((v1 & 0x40) == 0) {
        sub_1458362f0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1360), a1);
        v2 = a1->f0x19d7_8;
    } else {
        v2 = v1;
    }
    v3 = (v2 & 0x3f) | 0x40;
    a1->f0x19d7_8 = v3;
    return v3;
}
