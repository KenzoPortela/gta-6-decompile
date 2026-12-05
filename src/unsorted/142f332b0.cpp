#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f332b0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1409a4d50.h"
#include "unsorted/140f620a0.h"
#include "unsorted/1416a2f10.h"

void class_146399a48::sub_142f332b0(void *a2)
{
    uint128_t v1, v2, v4;
    float v3;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[48];

    sub_140f631a0(this);
    v1 = *(uint128_t *)(((char *)(a2)) + 80);
    v2 = *(uint128_t *)(((char *)(a2)) + 64);
    *(uint128_t *)local_48 = v2;
    *(uint128_t *)&local_48[16] = v1;
    *(uint128_t *)&local_48[32] = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v3 = this->f0x894_f32;
    v4 = (uint128_t)as_u32(v3 + v3);
    local_58 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v4, 0x41200000, 0, 4, 2, 3), 0x41200000, 0, 1, 4, 3), v4, 0, 1, 2, 4);
    local_68 = *(uint128_t *)(((char *)((void *)this)) + 2032);
    sub_140872980(((char *)((void *)this)) + 2088, ((struct s_1400016d0_33 *)(sub_1416a2f10(&local_68, local_48, &local_58)))); return;
}
