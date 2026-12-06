#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c9bda0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1451cabb0.h"

uint64_t sub_144c9bda0(struct s_144c9bda0_0 *a1)
{
    struct s_144c9bda0_33 *v1;

    v1 = (struct s_144c9bda0_33 *)sub_1451cada0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v1 = (struct s_144c9bda0_33 *)a1->f0x0_64;
        v1->f0x28_32 = 0x1ffff;
    }
    return (uint64_t)v1;
}
