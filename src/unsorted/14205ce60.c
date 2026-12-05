#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14205ce60.h"
#include "unsorted/1419ecd20.h"

void sub_14205ce60(struct s_14205ce60_0 *a1)
{
    struct s_14205ce60_32 *v1;

    if ((a1->f0x5a_8 & 2) != 0) {
        if ((uint8_t)sub_1419ed220(*(uint32_u *)(a1->f0x8_64 + 48), a1->f0x10_64) == 0) {
            return;
        }
    }
    v1 = (struct s_14205ce60_32 *)a1->f0x8_64;
    VCALL(v1, 9)(v1, v1->f0xc_32, 0.0, 1); return;
}
