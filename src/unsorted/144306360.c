#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144306360.h"
#include "unsorted/140007b80.h"
#include "unsorted/14523f890.h"

uint64_t sub_144306360(struct s_144306360_0 *a1, struct s_144306360_1 *a2)
{
    uint64_t v1;

    a2->f0x0_64 = sub_14523f890(*(uint64_u *)(a1->f0x0_64 + 16));
    v1 = *(uint64_u *)a1->f0x8_64;
    a2->f0x8_64 = v1;
    return v1;
}
