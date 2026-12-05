#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d33240.h"
#include "unsorted/140a7a9a0.h"
#include "unsorted/145791040.h"
#include "unsorted/14583eaa0.h"

void sub_141d33240(struct s_141d33240_0 *a1, uint64_t a2, uint64_t a3)
{
    if (a1->f0x4_32 < (uint32_t)a3 && a1->f0x0_32 < (uint32_t)a3) {
        sub_145791040(a1, (uint32_t)a3);
        a3 = (uint32_t)a3;
        a2 = (uint32_t)a2;
    }
    a1->f0x4_32 = a3;
    sub_14583eaa0((void *)a1 + 16, a2, a3); return;
}
