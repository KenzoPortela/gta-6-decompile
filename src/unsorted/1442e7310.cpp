#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442e7310.h"
#include "unsorted/140a7ba40.h"
#include "unsorted/140db7a60.h"
#include "unsorted/1412a94d0.h"
#include "unsorted/1419fdea0.h"
#include "unsorted/1442e7440.h"

int8_t class_1465cbd80::vf4(struct s_140a7ba40_1 *a2)
{
    struct s_1442e7310_32 *v1;
    uint128_t v2, v4, v7, v9, v10;
    float v3, v5, v6, v8, v11, v12;
    uint64_t v13;

    v1 = (struct s_1442e7310_32 *)sub_140db7a60(((struct s_140a7bac0_0 *)(a2->f0x90_64)));
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_1442e7440)(  &v2);
        if (!(1e-6f > as_f32((uint32_t)v2 & 0x7fffffff))) {
            v3 = this->f0x10_f32;
            if (!(1e-6f > v3)) {
                ((void (*)(FD_ANYARGS))sub_1442e7440)(  &v4);
                v5 = this->f0x14_f32;
                v6 = this->f0x18_f32;
                ((void (*)(FD_ANYARGS))sub_1442e7440)(  &v7);
                v8 = f32_fma(as_f32((uint32_t)v7) + as_f32((uint32_t)v7), v1->f0x44_f32, v3 * v3);
                v9 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v8) & insert128(v7, as_u32(f32_sqrt(v8)), 0, 32);
                v10 = insert128(v9, as_u32(as_f32((uint32_t)v9) + v3), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                v11 = as_f32((uint32_t)v10) / as_f32((uint32_t)v7);
                v12 = 1.0f / (v3 * -2.0f / as_f32((uint32_t)v4));
                v13 = ((uint64_t)(sub_1412a94d0(v1->f0x4c_32, insert128(v10, as_u32(v11 * (v5 * v12)), 0, 32), insert128(v10, as_u32(v11 * (v6 * v12)), 0, 32), this->f0x1c_8)));
                if ((uint8_t)v13 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
