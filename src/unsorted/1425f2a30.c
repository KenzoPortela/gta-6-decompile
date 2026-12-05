#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425f2a30.h"
#include "unsorted/140005030.h"
#include "unsorted/140006c10.h"
#include "unsorted/140844220.h"

float sub_1425f2a30(struct s_1425f2a30_0 *a1, struct s_1425f2a30_1 *a2, struct s_1425f2a30_2 *a3)
{
    uint128_t v1;
    uint32_t v2;

    v1 = *(uint128_t *)a2;
    a1->f0x0_64 = v1;
    a1->f0x8_32 = (uint32_t)(v1 >> 64);
    a1->f0xc_32 = a2->f0xc_32;
    a1->f0x10_32 = a3->f0x0_32;
    v2 = a3->f0x4_32;
    a1->f0x14_32 = v2;
    return as_f32(v2);
}
