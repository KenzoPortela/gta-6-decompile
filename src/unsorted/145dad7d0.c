#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dad7d0.h"
#include "unsorted/1404874f0.h"
#include "unsorted/14174b070.h"
#include "unsorted/144d9a260.h"

void sub_145dad7d0(struct s_145dad7d0_0 *a1)
{
    uint64_t v1;

    if (a1->f0x0_8 == 1) {
        sub_14174b070((void *)a1 + 8);
        a1->f0x0_8 = 0;
    }
    sub_14174b070((void *)a1 + 8);
    v1 = a1->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = 0;
    return;
}
