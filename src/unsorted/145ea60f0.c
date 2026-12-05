#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ea60f0.h"
#include "unsorted/141f65320.h"

void sub_145ea60f0(void)
{
    uint16_t v1;

    v1 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 466);
    if (v1 != 0) {
        sub_141f65320(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 456), v1); return;
    }
    return;
}
