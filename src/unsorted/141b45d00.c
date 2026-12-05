#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b45d00.h"
#include "unsorted/140005420.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/141b45e70.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/1452e8fa0.h"
#include "unsorted/1453587f0.h"

void sub_141b45d00(struct s_141b45d00_0 *a1, uint128_t a2)
{
    uint128_t v1, v2, v8, v9, v10, v12;
    float v3, v11, v13;
    uint32_t v4;
    struct s_1453588a0_0 *v5;
    double v6, v7;
    uint8_t local_70[8];
    uint32_t local_64;
    uint32_t local_60;
    uint8_t local_5c[4];

    v1 = sub_145100b40(a1);
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v2);
    v3 = as_f32((uint32_t)v1) - as_f32((uint32_t)v2);
    local_60 = as_u32(v3);
    v4 = *(uint32_u *)(a1->f0x8_64 + 172);
    local_64 = v4;
    v5 = (struct s_1453588a0_0 *)a1->f0x48_64;
    sub_1453588a0(v5, local_70);
    if ((uint8_t)sub_1450fe3e0(*(uint64_u *)local_70) != 0) {
        sub_1453588a0(v5, local_70);
        v6 = (double)as_f32((uint32_t)sub_1450fe0a0(*(uint64_u *)local_70));
        sub_1452e8fa0(&local_60, v6);
        sub_1453588a0(v5, local_70);
        v7 = (double)as_f32((uint32_t)sub_1450fe0a0(*(uint64_u *)local_70));
        sub_1452e8fa0(&local_64, v7);
        v8 = local_60;
        v9 = local_64;
    } else {
        v8 = insert128(v1, as_u32(v3), 0, 32);
        v9 = v4;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_141b45e70)(a1,   &v10);
    v11 = as_f32((uint32_t)v8) + as_f32((uint32_t)v10);
    v12 = insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32);
    v13 = *(float_u *)(a1->f0x8_64 + 160);
    *(float_u *)local_70 = f32_fma(v13, as_f32((uint32_t)(~v12 & insert128(v8, as_u32(f32_min_x86(v11, as_f32((uint32_t)a2))), 0, 32))), as_f32((uint32_t)v9));
    sub_140385250(VCALL(a1, 51)(a1, 0, v12), local_70, v9, insert128(v8, as_u32(f32_fma(v13, v11, as_f32((uint32_t)v9))), 0, 32));
    sub_1403805c0((void *)a1 + 80, local_5c);
    return;
}
