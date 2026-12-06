#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14172f5a0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400fbb70.h"
#include "unsorted/141bcfd10.h"

void sub_14172f5a0(struct s_14172f5a0_0 *a1, struct s_141bcfd10_0 *a2)
{
    if (a1->f0x88_64 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 117))(a1)   != 0) {
            sub_141bcfd10(a2, *(uint32_u *)(a1->f0x88_64 + 76)); return;
        }
    }
    return;
}
