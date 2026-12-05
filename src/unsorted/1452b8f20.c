#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452b8f20.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1404ae8f0.h"

uint128_t sub_1452b8f20(struct s_1452b8f20_0 *a1)
{
    uint128_t xmm0;
    struct s_1404ae940_0 *v1;
    float v2, v4;
    uint128_t v3;

    v1 = (struct s_1404ae940_0 *)a1->f0xe28_64;
    if (v1 == NULL) {
        return xmm0;
    }
    v2 = a1->f0x470_f32;
    v3 = (uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000);
    v4 = f32_max_x86(as_f32((uint32_t)v3), v2);
    xmm0 = insert128(v3, as_u32(v4), 0, 32);
    if (!(1e-5f >= v4)) {
        if ((a1->f0x495_8 & 2) == 0 && a1->f0xb19_8 == 0) {
            return ((uint64_t (*)(FD_ANYARGS))sub_1404ae8f0)(a1, v1);
        }
    }
    return xmm0;
}
