#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14475af40.h"
#include "unsorted/141b3e290.h"
#include "unsorted/141bf6a60.h"
#include "unsorted/141c56b70.h"

uint64_t sub_14475af40(struct s_14475af40_0 *a1)
{
    uint8_t v1, v4;
    struct s_14475af40_33 *v2;
    uint64_t v3;
    uint8_t local_11;

    v1 = a1->f0x3e8_8;
    if ((v1 & 1) == 0) {
        a1->f0x3e8_8 = v1 | 1;
    }
    v2 = (struct s_14475af40_33 *)sub_141b3e290(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != NULL && v2->f0x1438_8 == 1) {
        v3 = sub_141c56b70(v2, &local_11, a1->f0x10_64);
        v4 = local_11;
        v2 = (struct s_14475af40_33 *)((v3 & 0xffffffffffffff00) | v4);
        if (a1->f0x400_8 != v4) {
            a1->f0x400_8 = v4;
        }
    }
    return (uint64_t)v2;
}
