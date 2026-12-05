#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437ced70.h"
#include "unsorted/140253370.h"
#include "unsorted/144f9fd70.h"

int8_t class_14650a060__vf17(uint64_t a1, void *a2, struct s_1437ced70_2 *a3)
{
    float v1;
    void *v2;
    uint128_t v3, v4, v5;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a3->f0x70_f32 + 4.0f;
    sub_144fa06a0(a3, &local_38);
    v2 = a2 + 96;
    sub_144fa06a0(v2, &local_48);
    v3 = v_fsub32x4(local_38, local_48);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > v1 * v1);
}
