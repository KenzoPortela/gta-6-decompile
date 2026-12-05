#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458cffc0.h"
#include "unsorted/141a75290.h"
#include "unsorted/141be7f90.h"
#include "unsorted/141bf7a90.h"
#include "unsorted/144ec8b40.h"

void sub_1458cffc0(struct s_1458cffc0_0 *a1)
{
    struct s_141be7f90_0 *v1;
    uint32_t local_14;

    sub_144ec8b40();
    v1 = (struct s_141be7f90_0 *)sub_141bf7a90();
    sub_1458d0000(v1, &local_14, a1->f0x8_64 & 0xfffffffffffffff0);
    a1->f0x10_32 = local_14;
    return;
}

void sub_1458d0000(struct s_141be7f90_0 *a1, void *a2, struct s_1458d0000_2 *a3)
{
    *(uint32_u *)a2 = 0;
    if (a3 == NULL) {
        return;
    }
    sub_141be7f90(a1, a2, a3, *(uint32_u *)(a3->f0x20_64 + 944)); return;
}
