#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bb5040.h"
#include "unsorted/14001a900.h"
#include "unsorted/1407d8c10.h"
#include "unsorted/140a92b40.h"
#include "unsorted/140a92b80.h"
#include "unsorted/140a92d20.h"
#include "unsorted/1415a98f0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/145016e50.h"
#include "unsorted/145016ec0.h"

int32_t sub_141bb5040(struct s_141bb5040_0 *a1, struct s_141bb5040_1 *a2, uint128_t a3, uint8_t a4)
{
    uint64_t v1, v3, v8, v12, v18;
    uint8_t v2, v25;
    struct s_141bb5040_32 *v4;
    uint32_t v5, v6, v9, v26;
    void *v7, *v11;
    struct s_141bb5040_33 *v10;
    uint128_t v13, v14, v15, v16, v20, v21, v22, v23;
    float v17, v19, v24;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[12];
    uint128_t local_108;
    uint8_t local_f8[16];

    if (a2->f0x14_32 != 1) {
        if (a1->f0x24_32 == 0) {
            return 0;
        }
        v1 = 0;
        v2 = 0;
        do {
            v3 = (uint64_t)a1 + (v1 << 3) + 40;
            v4 = *(ptr_u *)v3;
            if (v4 == NULL) goto continue_b13;
            v5 = v4->f0x14_32;
            if (v5 > 2) {
                if (v5 == 3) {
                    v6 = v4->f0x8_32;
                    if (a2->f0x14_32 == 3 && v6 == a2->f0x8_32) {
                        return 0;
                    }
                    v7 = (void *)sub_1415a98f0(v6);
                    if (v7 == NULL) goto continue_b13;
                    sub_145016ec0(a2, local_f8);
                    v8 = VCALL(v7, 22)(v7, local_f8);
                } else {
                    if (v5 != 4) goto continue_b13;
                    v9 = v4->f0xc_32;
                    if (a2->f0x14_32 == 4 && v9 == a2->f0xc_32) {
                        return 0;
                    }
                    v10 = (struct s_141bb5040_33 *)sub_144f1f810(v9);
                    if (v10 == NULL) goto continue_b13;
                    sub_145016ec0(a2, local_128);
                    v11 = (void *)v10->f0x18_64;
                    if (v11 == NULL) goto continue_b13;
                    v8 = VCALL(v11, 8)(v11, local_128);
                }
            } else {
                if (a2->f0x14_32 <= 2) {
                    v12 = sub_144dd0bd0(v4->f0x10_32);
                    if (v12 == sub_144dd0bd0(a2->f0x10_32)) {
                        return 0;
                    }
                }
                sub_145016ec0(v4, local_138);
                sub_145016ec0(a2, &local_108);
                v13 = local_108;
                v14 = *(uint128_t *)local_138;
                ((void (*)(FD_ANYARGS))sub_140a92ee0)(*(uint64_u *)v3,   &v15);
                ((void (*)(FD_ANYARGS))sub_140a92ee0)(a2,   &v16);
                sub_145016ec0(*(uint64_u *)v3, local_138);
                v17 = *(float_u *)&local_138[8];
                ((void (*)(FD_ANYARGS))sub_145016ec0)(a2, local_118,   &v18);
                v19 = v17 - *(float_u *)&local_118[8];
                if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v19) ^ u128(0x8000000080000000, 0x8000000080000000))), v19) > 3.0f) {
                    return 0;
                }
                v20 = v_fsub32x4(v14, v13);
                v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = as_f32(rsqrtss((uint32_t)v23));
                v8 = (v18 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)a3) * 2.5f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v23)), 0, 32) & insert128(v23, as_u32(f32_fma(f32_fma(-0.5f, v24 * v24 * as_f32((uint32_t)v23), 0.5f), v24, v24) * as_f32((uint32_t)v23)), 0, 32))) - (as_f32((uint32_t)v15) + as_f32((uint32_t)v16)));
            }
            v2 = v2 | (uint8_t)v8;
        continue_b13:
            v1 = v1 + 1;
        } while (v1 < a1->f0x24_32);
        v25 = v2 & 1;
    } else {
        v25 = (uint8_t)sub_1407d8c70(a1, sub_145016e50(a2->f0x10_32, 1), 2.5f);
    }
    if (v25 == 0) {
        return 0;
    }
    sub_140a92b40(a1, a2);
    v26 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (a4 == 0) {
        return v26;
    }
    sub_140a92d20(a1);
    return v26;
}
