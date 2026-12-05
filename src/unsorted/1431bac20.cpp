#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431bac20.h"
#include "unsorted/1431baa40.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/1452448d0.h"

float class_1463d5fa0::vf3()
{
    struct s_1431bac20_33 *v1;
    float v2, v3, v4, v5, v8;
    uint128_t v6, v7;
    uint8_t local_68[12];

    v1 = (struct s_1431bac20_33 *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
    v2 = v1->f0x624c_f32;
    sub_1452448d0(((struct s_140030e40_0 *)(sub_144ecfea0(v1))), local_68);
    v3 = *(float_u *)&local_68[8];
    sub_1452448d0(((struct s_140030e40_0 *)(sub_144e2c880(v1))), local_68);
    v4 = *(float_u *)&local_68[8] - v3;
    v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), 0xc0490fdb));
    v6 = fmodf(v5 + v4, 6.2831855f);
    v7 = insert128(v6, as_u32(as_f32((uint32_t)v6) - v5), 0, 32);
    v8 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2);
    if (!(1.5707964f > v8)) {
        if (*(uint8_t *)(((char *)((void *)this)) + ((uint64_t)(((uint32_t)v_fcmp_ole32x4(v7, 0xc0490fdb) | (uint32_t)v_fcmp_olt32x4(0, v7)) & 1) << 1) + 33) != 0) {
            return v8;
        }
    }
    return v8;
}
