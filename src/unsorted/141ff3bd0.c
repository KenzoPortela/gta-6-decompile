#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff3bd0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400535c0.h"
#include "unsorted/14017c310.h"
#include "unsorted/1401ff310.h"
#include "unsorted/1401ff510.h"
#include "unsorted/140305b30.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1452be290.h"

void sub_141ff3bd0(void *a1, struct s_141ff3bd0_1 *a2, struct s_141ff3bd0_2 *a3)
{
    struct s_1452c2560_1 *v1;
    uint128_t v2;
    uint64_t v3, v9;
    struct s_14017c310_0 *v4;
    float v5, v6, v7, v8, v10, v11;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_1452c2560_1 *)a3->f0x78_64;
    if (v1 == NULL) {
        return;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1452c2560)(*(uint64_u *)a1, v1,   &v2);
    local_2c = v2;
    v3 = sub_144e6ea40(a2->f0x9c_32);
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_14017c310_0 *)sub_144e6e9f0(v3);
    if ((uint8_t)sub_1401ff310(v4, 0x8a170545) != 0) {
        v5 = as_f32((uint32_t)sub_1401ff510(v4, 0x8a170545));
        if (!f32_lessgreater(as_f32((uint32_t)v2), v5) && !f32_unordered(as_f32((uint32_t)v2), v5)) goto L_b5;
    }
    sub_14017c310(v4, 0x8a170545, &local_2c, 0x8000);
    sub_1452bf940(a2, a3, 15);
L_b5:
    if ((uint8_t)sub_1401ff310(v4, 0x7c08b7d6) != 0) {
        v6 = as_f32((uint32_t)sub_1401ff510(v4, 0x7c08b7d6));
        v7 = as_f32((uint32_t)v2) - v6;
        local_30 = as_u32(v6);
        if (!(f32_max_x86(as_f32((uint32_t)(insert128(v2, as_u32(v7), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v7) > 1.1920929e-7f)) {
            return;
        }
        v8 = *(float_u *)&g_14abbef4c;
        if (!(as_f32((uint32_t)v2) > v6)) {
            if (!(v6 > as_f32((uint32_t)v2))) {
                v9 = (uint64_t)&local_30;
                sub_14017c310(v4, 0x7c08b7d6, v9, 0x8000);
                return;
            }
            v10 = f32_fma(v8, -2.0f, v6);
            local_30 = as_u32(v10);
            if (!(as_f32((uint32_t)v2) > v10)) {
                v9 = (uint64_t)&local_30;
                sub_14017c310(v4, 0x7c08b7d6, v9, 0x8000);
                return;
            }
        } else {
            v11 = f32_fma(v8, as_f32((uint32_t)v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < v6), 0, 32), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v6);
            local_30 = as_u32(v11);
            if (!(v11 > as_f32((uint32_t)v2))) {
                v9 = (uint64_t)&local_30;
                sub_14017c310(v4, 0x7c08b7d6, v9, 0x8000);
                return;
            }
        }
        local_30 = v2;
        v9 = (uint64_t)&local_30;
        sub_14017c310(v4, 0x7c08b7d6, v9, 0x8000);
        return;
    }
    v9 = (uint64_t)&local_2c;
    sub_14017c310(v4, 0x7c08b7d6, v9, 0x8000);
    return;
}
