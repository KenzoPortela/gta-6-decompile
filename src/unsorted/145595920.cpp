#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145595920.h"
#include "unsorted/140835770.h"
#include "unsorted/144d9fbe0.h"

void class_1465f7460::vf10(void *a2)
{
    uint8_t v1;
    uint64_t v2, v4;
    void *v3, *v5;
    float v6, v7, v8;
    uint128_t v9;

    if (this->f0x12_8 != 0) {
        return;
    }
    v1 = this->f0x10_8;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        if (!((*(uint64_u *)(((char *)((void *)this)) + (v2 >> 6 << 3) + 8) >> (v2 & 0x3f)) & 1) || *(uint16_u *)(((char *)(a2)) + (v2 << 1) + 288) == 0xffff) goto continue_b7;
        v3 = *(ptr_u *)(((char *)(a2)) + (v2 << 3));
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + (v4 << 2);
            v6 = *(float_u *)v5;
            v7 = this->f0x20_f32;
            v8 = v7 * v6;
            v9 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 48)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f), (uint128_t)as_u32(f32_fma(-v7, v6, -0.0f)), (uint128_t)as_u32(v8)));
            *(float_u *)v5 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), v9, v9 ^ u128(0x8000000080000000, 0x8000000080000000))) - v8, this->f0x28_f32, v8) * this->f0x24_f32;
            v4 = v4 + 1;
        } while ((uint32_t)v4 != 256);
    continue_b7:
        v2 = v2 + 1;
    } while (v2 < v1);
    return;
}
