#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143df4050.h"
#include "unsorted/14046ac80.h"

int32_t sub_143df4050(void *a1, float a2, float a3)
{
    uint32_t v1;
    bool v2;

    v1 = *(uint32_u *)a1;
    v2 = as_u32(a3) == v1;
    *(uint32_u *)a1 = v2 ? as_u32(a2) : v1;
    return v2 ? (uint64_t)as_u32(a3) : (uint64_t)v1;
}

void sub_143df4070(struct s_143df4070_0 *a1)
{
    struct s_143df4070_32 *v1;
    uint128_t v2;

    v1 = (struct s_143df4070_32 *)a1->f0x0_64;
    ((int32_t (*)(FD_ANYARGS))sub_143df4050)(v1->f0x0_64, v1->f0x8_32, v1->f0x10_32,   &v2);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v2;
    return;
}
