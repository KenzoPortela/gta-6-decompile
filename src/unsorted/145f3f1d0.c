#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f3f1d0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1455ea5d0.h"

void sub_145f3f1d0(uint64_t a1, struct s_145f3f1d0_1 *a2)
{
    if ((a2->f0x28_32 & 1) != 0) {
        a2->f0x28_32 = a2->f0x28_32 & 0xfffffffe;
        sub_1455ea5d0((void *)a2 + 112);
    }
    return;
}
