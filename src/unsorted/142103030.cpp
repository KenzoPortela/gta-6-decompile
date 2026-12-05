#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142103030.h"
#include "unsorted/140001000.h"
#include "unsorted/14033c250.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1404610f0.h"
#include "unsorted/144ea4d00.h"
#include "unsorted/144ee9d60.h"
#include "unsorted/145047db0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1451f5410.h"
#include "unsorted/14528ea30.h"

int32_t class_146645260::vf4()
{
    struct s_142103030_33 *v1;
    uint32_t v2, v6;
    struct s_142103030_34 *v3;
    float v4, v7, v8;
    uint128_t v5, v9;
    uint8_t local_688[288];
    uint64_t local_558;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(sub_144ea4d00() + 200)));
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)(v1->f0xfa_8 - 7) > 1) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_142103030_34 *)sub_145048680(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x54_f32;
    v5 = sub_14528ea30(v2, 0);
    v6 = ((uint64_t)this & 0xffffffffffffff00) | 1;
    if (f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4) > f32_max_x86(as_f32((uint32_t)(v5 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v5)) + this->f0x10_f32) {
        return v6;
    }
    v7 = v1->f0x58_f32;
    if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000))), v7) > 0.5f) {
        return v6;
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(&local_558)), v1);
    if (local_558 == 0) {
        sub_1451f5530(((struct s_1404610f0_1 *)(local_688)));
    } else {
        sub_1404610f0(((struct s_1404610f0_0 *)(&local_558)), ((struct s_1404610f0_1 *)(local_688)), 2);
    }
    if (*(uint32_u *)&local_688[272] != 0 && *(uint32_u *)&local_688[276] != 0) {
        v8 = *(float_u *)&local_688[284];
        ((void (*)(FD_ANYARGS))sub_14033c480)(*(uint64_u *)(sub_1450bb780(v1->f0x9c_32) + 8),   &v9);
        if (as_f32((uint32_t)v9) * v8 > 1.5f) {
            return v6;
        }
    }
    return 0;
}
