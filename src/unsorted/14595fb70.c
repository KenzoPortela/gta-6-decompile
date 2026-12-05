#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14595fb70.h"
#include "unsorted/141c80180.h"
#include "unsorted/144d9a260.h"

void sub_14595fb70(void)
{
    uint64_t v1;

    sub_141c80180();
    v1 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 312);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 312) = 0;
    return;
}
