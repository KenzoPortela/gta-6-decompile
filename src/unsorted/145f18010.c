#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f18010.h"
#include "unsorted/144d9a260.h"

void sub_145f18010(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4544);
    if (v1 != 0) {
        sub_144d9c130(v1, 128); return;
    }
    return;
}
