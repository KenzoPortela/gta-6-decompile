#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c61380.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140202200.h"
#include "unsorted/140661a20.h"
#include "unsorted/140bbc9b0.h"
#include "unsorted/140cfe780.h"
#include "unsorted/140cfe800.h"
#include "unsorted/143153db0.h"
#include "unsorted/1431a7500.h"
#include "unsorted/144c60ec0.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145d9aa60.h"

void class_1467068d0::sub_144c61380(struct s_140202200_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v18;
    struct s_145d9aa60_0 *v2;
    uint128_t v3, v4, v8, v9, v10, v11, v12, v16;
    uint8_t v5;
    struct s_144c61380_34 *v6;
    struct s_144d9e2f0_0 *v7;
    float v13, v14, v15, v17;
    uint8_t local_98[37];
    uint64_t local_70;

    v1 = *(uint32_u *)(sub_140bbcd70(this) + 156);
    v2 = (struct s_145d9aa60_0 *)sub_1450bcca0(v1);
    if (v2 == NULL) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_140cfe780)(this, __noarg, __noarg, __noarg,   &v3);
    v4 = this->sub_140cfe800(this->f0x40_32);
    v5 = *(uint8_t *)(this->f0xa0_64 + 16);
    *(uint32_u *)&local_98[8] = 0;
    *(uint64_u *)&local_98[16] = 0x3f8000003f800000;
    *(uint32_u *)&local_98[24] = 0x3f800000;
    *(uint8_t *)&local_98[36] = 0;
    sub_143154980(((struct class_1463cd890 *)(this)), &local_70, 0x41cdde6d, 1);
    v6 = (struct s_144c61380_34 *)local_70;
    if (v6 != NULL) {
        v7 = (struct s_144d9e2f0_0 *)v6->f0x98_64;
        ((void (*)(FD_ANYARGS))sub_1431a7500)(v7 == NULL ? (uint64_t)v7 : (uint64_t)v7 + 56,   &v8);
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(v6,   &v9);
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v10);
        v11 = this->sub_140cfe800(insert128(v9, as_u32(as_f32((uint32_t)v9) - as_f32((uint32_t)v10)), 0, 32));
        v12 = insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < as_f32((uint32_t)v4)), 0, 32);
        v3 = v_select32x4(v12, v4, insert128(v8, as_u32(f32_min_x86(as_f32((uint32_t)v8) + as_f32((uint32_t)v11), as_f32((uint32_t)v3))), 0, 32));
        v13 = f32_min_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v3) - as_f32((uint32_t)v4));
    } else {
        v14 = f32_max_x86(0.125f, *(float_u *)(this->f0x8_64 + 84));
        v13 = f32_min_x86(v14, as_f32((uint32_t)v3) - as_f32((uint32_t)v4));
        v12 = insert128(0x3e000000, as_u32(v14), 0, 32);
    }
    *(float_u *)&local_98[4] = v13;
    *(uint32_u *)local_98 = 0;
    v15 = as_f32((uint32_t)VCALL(a2, 4)(a2, v12));
    v16 = insert128(v4, as_u32(as_f32((uint32_t)v4) / v15), 0, 32);
    *(uint32_u *)&local_98[12] = (uint128_t)(uint32_t)-(int32_t)(0.0f < v15) & v16;
    if (v5 == 0) {
        v17 = as_f32((uint32_t)VCALL(a2, 4)(a2, v16));
        v18 = (uint32_t)-(int32_t)(0.0f < v17) & as_u32(as_f32((uint32_t)v3) / v17);
    } else {
        v18 = 0xbf800000;
    }
    *(uint32_u *)&local_98[16] = v18;
    *(uint32_u *)&local_98[20] = *(uint32_u *)(this->f0x8_64 + 92);
    *(uint8_t *)&local_98[28] = 3;
    *(uint32_u *)&local_98[32] = 0;
    sub_145d9aa60(v2, a2, ((struct s_140434eb0_2 *)(local_98)), ((uint64_t)(uint32_t)((rbp & 0xffffffffffffff00) | v5) & 0xffffffffffffff00) | (v5 ^ 1), 10);
    return;
}
