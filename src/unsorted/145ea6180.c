#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ea6180.h"
#include "unsorted/141f653e0.h"

void sub_145ea6180(void)
{
    uint16_t v1;

    v1 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1026);
    if (v1 != 0) {
        sub_141f653e0(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1016), v1); return;
    }
    return;
}
