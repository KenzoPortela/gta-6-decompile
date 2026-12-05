#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143be2810.h"
#include "unsorted/140007210.h"
#include "unsorted/14084e5a0.h"

void sub_143be2810(void *a1)
{
    struct s_143be2810_32 *v1;
    uint64_t v2;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x8_64;
    local_18 = *(uint128_t *)((void *)v1 + 176);
    sub_14084f1f0(v2, &local_18);
    return;
}
