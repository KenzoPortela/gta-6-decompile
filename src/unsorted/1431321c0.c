#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431321c0.h"
#include "unsorted/1450f85a0.h"

void sub_1431321c0(struct s_1431321c0_0 *a1, void *a2)
{
    uint128_t local_28;

    if ((uint8_t)sub_1450fe3e0(*(uint64_u *)(a1->f0x18_64 + 72)) == 0) {
        return;
    }
    if (a1->f0x30_32 == 0 && a1->f0x34_32 == 0 && a1->f0x38_32 == 0 && a2 != NULL && a1->f0x3c_32 == 0) {
        VCALL(a2, 15)(a2, &local_28);
        *(uint128_u *)&a1->f0x30_32 = local_28;
    }
    return;
}
