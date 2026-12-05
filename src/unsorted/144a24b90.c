#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a24b90.h"
#include "unsorted/1403568b0.h"
#include "unsorted/144a1cb20.h"

uint128_t sub_144a24b90(struct s_144a24b90_0 *a1, uint128_t a2)
{
    float v1, v3;
    uint128_t v2;
    struct s_144a1db40_0 *v4;

    v1 = as_f32((uint32_t)a2) + -1.0f;
    a1->f0x58_32 = a2;
    a1->f0x5c_32 = a2;
    v2 = insert128(a2, as_u32(v1), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v3 = f32_max_x86(as_f32((uint32_t)v2), v1);
    if (!(1e-6f >= v3)) {
        v4 = (struct s_144a1db40_0 *)a1->f0x20_64;
        if (v4 != NULL) {
            return ((uint64_t (*)(FD_ANYARGS))sub_144a1db40)(v4);
        }
    }
    return insert128(v2, as_u32(v3), 0, 32);
}
