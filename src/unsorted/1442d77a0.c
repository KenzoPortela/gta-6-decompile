#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442d77a0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/141452760.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/145220ed0.h"

void sub_1442d77a0(struct s_1442d77a0_0 *a1)
{
    struct s_1442d77a0_32 *v1;
    struct s_1452216f0_0 *v2;
    float v3;
    uint8_t local_38[25];

    v1 = (struct s_1442d77a0_32 *)a1->f0x0_64;
    v2 = (struct s_1452216f0_0 *)a1->f0x8_64;
    v3 = as_f32((uint32_t)as_u128(atan2f(v1->f0x84_32, v1->f0x94_32))) + -3.1415927f;
    *(uint128_t *)local_38 = 0;
    *(uint64_u *)&local_38[16] = 0x3f00000000000000;
    *(uint8_t *)&local_38[24] = 2;
    sub_144e2d0f0(local_38, v3);
    sub_1452216f0(v2, local_38);
    return;
}
