#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455ad880.h"
#include "unsorted/14005feb0.h"
#include "unsorted/141b9f860.h"
#include "unsorted/14256fa00.h"

void sub_1455ad880(struct s_1455ad880_0 *a1, struct s_1455ad880_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;

    v1 = a2->f0xa0_32;
    a2->f0xa0_32 = v1 + 1;
    if (v1 == 0) {
        a2->f0xa4_32 = a2->f0xa4_32 + 1;
    }
    v2 = a1->f0xcc_32;
    if (v2 == a1->f0xc8_32) {
        sub_14256fa00((void *)a1 + 200, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = a1->f0xcc_32;
    } else {
        v3 = v2;
    }
    v4 = (void *)a1->f0xd0_64;
    a1->f0xcc_32 = v3 + 1;
    *(ptr_u *)(v4 + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    return;
}
