#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458a5fd0.h"
#include "unsorted/1458a5fa0.h"

void sub_1458a5fd0(struct s_1458a5fd0_0 *a1, struct s_1458a5fd0_1 *a2)
{
    if ((a2->f0x8_32 & 0xfffffffd) == 333) {
        if (a2->f0xc15_8 == 0 && (a2->f0xc14_8 & 1) == 0) {
            a2->f0x0_64 = *(uint64_u *)(a1->f0xc50_64 + 8);
        }
    }
    return;
}
