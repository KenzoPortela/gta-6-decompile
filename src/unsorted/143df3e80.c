#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143df3e80.h"
#include "unsorted/140040870.h"

uint64_t sub_143df3e80(void *a1, double a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    *(double_u *)a1 = a2;
    return v1;
}

void sub_143df3e90(struct s_143df3e90_0 *a1)
{
    struct s_143df3e90_32 *v1;
    uint128_t v2;

    v1 = (struct s_143df3e90_32 *)a1->f0x0_64;
    ((uint64_t (*)(FD_ANYARGS))sub_143df3e80)(v1->f0x0_64, v1->f0x8_64,   &v2);
    *(uint64_u *)a1->f0x8_64 = v2;
    return;
}
