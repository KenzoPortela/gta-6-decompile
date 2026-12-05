#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438ce360.h"
#include "unsorted/144e404f0.h"
#include "unsorted/1450bb4a0.h"

int8_t sub_1438ce360(uint32_t a1)
{
    uint128_t v1, v2, v3;
    uint128_t local_18;

    sub_144e40a00(sub_1450bb780(a1), &local_18);
    v1 = local_18;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 0.3025f;
}
