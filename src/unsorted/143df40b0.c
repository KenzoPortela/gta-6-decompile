#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143df40b0.h"
#include "unsorted/1401ca7b0.h"

uint64_t sub_143df40b0(void *a1, double a2, double a3)
{
    uint64_t v1;
    bool v2;

    v1 = *(uint64_u *)a1;
    v2 = as_u64(a3) == v1;
    *(uint64_u *)a1 = v2 ? as_u64(a2) : v1;
    return v2 ? as_u64(a3) : v1;
}

void sub_143df40d0(struct s_143df40d0_0 *a1)
{
    struct s_143df40d0_32 *v1;
    uint128_t v2;

    v1 = (struct s_143df40d0_32 *)a1->f0x0_64;
    ((uint64_t (*)(FD_ANYARGS))sub_143df40b0)(v1->f0x0_64, v1->f0x8_64, v1->f0x10_64,   &v2);
    *(uint64_u *)a1->f0x8_64 = v2;
    return;
}
