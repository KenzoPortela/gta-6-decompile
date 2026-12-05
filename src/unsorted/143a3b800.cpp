#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a3b800.h"
#include "unsorted/140bc0b90.h"
#include "unsorted/145774a10.h"
#include "unsorted/145775570.h"

int8_t class_146522510::sub_143a3b800(uint8_t a2)
{
    uint128_t v1, v2, v3, v5, v6, v7, v9;
    float v4, v8;
    uint8_t v10;
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[48];

    sub_145775570(((struct s_1400016d0_33 *)(this->f0x10_64)), &local_8c, &local_90);
    v1 = local_8c;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = *(uint128_t *)(((char *)((void *)this)) + 224);
    v4 = as_f32((uint32_t)v2) * 0.5f;
    v5 = (uint128_t)as_u32(0.5f * as_f32(local_90));
    v6 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), u128(0x3f800000, 0x0));
    v7 = v_fadd32x4(v_fmuladd32x4(v3, v2, *(uint128_u *)(((char *)((void *)this)) + 128)), v6);
    if ((a2 & 1) != 0) {
        v8 = v4;
    } else {
        v8 = 0.0f;
    }
    v9 = v_fmuladd32x4(v_fneg32x4(v3), v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0), v_fadd32x4(v6, *(uint128_u *)(((char *)((void *)this)) + 544)));
    *(v256_u *)&local_68[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[32] = 0xffffffff00000000;
    *(uint16_u *)&local_68[40] = 0xffff;
    local_88 = v7;
    local_78 = v9;
    v10 = (uint8_t)sub_145774dc0(this, &local_88, &local_78, insert128(v2, as_u32(v4), 0, 32), ((uint64_t)(local_68))) ^ 1;
    return v10;
}
