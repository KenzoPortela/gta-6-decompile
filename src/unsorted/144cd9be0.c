#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cd9be0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/144cdac20.h"

void *sub_144cd9be0(void *a1, struct s_144cd9be0_1 *a2)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    sub_144cdac20(v1, &local_18);
    return v1;
}
