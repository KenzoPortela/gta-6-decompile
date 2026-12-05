#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143df3e30.h"
#include "unsorted/140004ce0.h"

int32_t sub_143df3e30(void *a1, float a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1;
    *(float_u *)a1 = a2;
    return v1;
}

void sub_143df3e40(struct s_143df3e40_0 *a1)
{
    struct s_143df3e40_32 *v1;
    uint128_t v2;

    v1 = (struct s_143df3e40_32 *)a1->f0x0_64;
    ((int32_t (*)(FD_ANYARGS))sub_143df3e30)(v1->f0x0_64, v1->f0x8_32,   &v2);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v2;
    return;
}
