#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14214ac60.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14123a900.h"

void *sub_14214ac60(void *a1, struct s_14214ac60_1 *a2)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    sub_14123a950(v1, &local_18);
    return v1;
}
