#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f3d670.h"
#include "unsorted/1455ea5d0.h"

void sub_145f3d670(uint64_t a1, struct s_145f3d670_1 *a2)
{
    if ((a2->f0x20_32 & 2) != 0) {
        a2->f0x20_32 = a2->f0x20_32 & 0xfffffffd;
        sub_1455ea5d0(a2->f0x28_64);
    }
    return;
}
