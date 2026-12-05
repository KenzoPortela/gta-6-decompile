#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e00220.h"
#include "unsorted/140095400.h"
#include "unsorted/140450a80.h"

uint64_t sub_143e00220(uint64_t a1)
{
    uint64_t local_8;

    local_8 = a1;
    return sub_140450a80(&local_8, 1);
}

void sub_143e00240(struct s_143e00240_0 *a1)
{
    uint64_t v1;

    v1 = sub_143e00220(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = v1;
    return;
}
