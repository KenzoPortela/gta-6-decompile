#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415f4590.h"
#include "unsorted/140001000.h"
#include "unsorted/140004220.h"
#include "unsorted/140013e80.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14018d860.h"
#include "unsorted/1404184a0.h"
#include "unsorted/140a82e00.h"
#include "unsorted/1415f4810.h"
#include "unsorted/144fb42c0.h"
#include "unsorted/14502f880.h"
#include "unsorted/14502fdc0.h"

uint128_t sub_1415f4590(struct s_1415f4590_0 *a1, struct s_1415f4590_1 *a2)
{
    struct s_1415f4590_32 *v1;
    uint64_t v2, v3, v6, v9, v16;
    uint128_t v4;
    struct s_1415f4590_33 *v5;
    float v7, v8, v10, v11, v12, v13, v14, v15, v17, v18, v19;
    uint8_t local_b8[48];

    v1 = (struct s_1415f4590_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x4_32;
    }
    v3 = a1->f0x8_64;
    *(uint128_t *)local_b8 = 0;
    *(uint32_u *)&local_b8[16] = 0;
    *(uint128_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_b8[40] = 0;
    ((uint64_t (*)(FD_ANYARGS))sub_140178040)(local_b8, &g_14a020cb0, v3 & 0xfffffffffffffff0, v2,   &v4);
    v5 = (struct s_1415f4590_33 *)sub_14502fdc0(local_b8);
    if (v5 == NULL) {
        return v4;
    }
    v6 = ((void * (*)(FD_ANYARGS))sub_14502f880)(&g_149e48890, local_b8,   &v4);
    if (*(uint8_t *)v6 != 0) {
        return v4;
    }
    v7 = v5->f0x10_f32;
    v8 = *(float_u *)sub_144fb42c0(&g_149e48310, local_b8);
    if (v8 > 0.0f && v7 >= v8) {
        return (uint128_t)as_u32(v8);
    }
    v9 = ((void * (*)(FD_ANYARGS))sub_144fb42c0)(&g_149e488d0, local_b8,   &v4);
    v10 = *(float_u *)v9;
    if (!(0.0f > v10) && !(v10 > v7)) {
        v11 = *(float_u *)sub_144fb42c0(&g_149e48950, local_b8);
        if (0.0f > v11) {
            v4 = 0;
        } else {
            v12 = *(float_u *)sub_144fb42c0(&g_149e488d8, local_b8);
            v13 = *(float_u *)sub_144fb42c0(&g_149e488e0, local_b8);
            v14 = *(float_u *)sub_144fb42c0(&g_149e488e8, local_b8);
            v15 = *(float_u *)sub_144fb42c0(&g_149e488f0, local_b8);
            v16 = sub_144fb42c0(&g_149e488f8, local_b8);
            v4 = v_fcmp_olt32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v13), 0, 4, 2, 3), (uint128_t)as_u32(v14), 0, 1, 4, 3), (uint128_t)as_u32(v15), 0, 1, 2, 4), 0);
            if ((v4 & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v17 = f32_max_x86(v14, v15);
                v18 = (v7 - v10) / (v11 - v10);
                v19 = as_f32((uint32_t)~(int32_t)-(int32_t)(v18 < 0.0f) & as_u32(f32_min_x86(1.0f, v18)));
                return sub_1415f4810(a2, f32_fma(v19, f32_max_x86(v12, v13) - v12, v12), f32_fma(v19, v14 - v17, v17), *(uint32_u *)v16);
            }
        }
    }
    return v4;
}
