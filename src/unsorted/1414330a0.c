#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414330a0.h"
#include "unsorted/140086830.h"
#include "unsorted/140162420.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/140a05ee0.h"
#include "unsorted/140c45a50.h"
#include "unsorted/14113bc70.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e9e800.h"

float sub_1414330a0(struct s_1414330a0_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    struct s_1414330a0_32 *v2;
    float v3, v4, v5, v6, v9, v10, v11, v12;
    uint32_t v7;
    struct s_1414330a0_33 *v8;
    uint8_t local_48[8];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(ptr_u *)(v1 + 32);
    v3 = v2->f0x44_f32;
    *(float_u *)a2 = f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3);
    v4 = v2->f0x34_f32;
    v5 = as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000)));
    v6 = f32_max_x86(v5, v4);
    v7 = as_u32(v6);
    *(float_u *)a3 = v6;
    if (*(uint8_t *)(v1 + 48) == 2) {
        v8 = (struct s_1414330a0_33 *)sub_144e2a320(*(uint32_u *)(v1 + 156));
        if (v8 != NULL) {
            sub_14113c1f0(v8->f0x8_64, (uint8_t)v8->f0x14_32, local_48);
            v9 = *(float_u *)&local_48[4];
            *(float_u *)a2 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000))), v9);
            sub_140c45e50(v8->f0x8_64, (uint8_t)v8->f0x14_32, local_48);
            v10 = *(float_u *)&local_48[4];
            v11 = as_f32((uint32_t)((uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000)));
            v12 = f32_max_x86(v11, v10);
            *(float_u *)a3 = v12;
            if ((uint8_t)sub_1414331a0(a1->f0x8_64) != 0) {
                return sub_144e9ec20(a2, a3);
            }
            v7 = as_u32(v12);
        }
    }
    return as_f32(v7);
}

int32_t sub_1414331a0(uint64_t a1)
{
    uint64_t v1;
    struct s_1414331a0_32 *v2;

    v1 = a1 & 0xfffffffffffffff0;
    if (*(uint8_t *)(v1 + 48) == 2) {
        v2 = (struct s_1414331a0_32 *)sub_144e2a320(*(uint32_u *)(v1 + 156));
        if (v2 != NULL) {
            return sub_140a06b70(v2->f0x8_64, (uint8_t)v2->f0x14_32);
        }
    }
    return 0;
}
