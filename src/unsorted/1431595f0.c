#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431595f0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140229980.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140ce4730.h"

uint128_t sub_1431595f0(struct s_1431595f0_0 *a1)
{
    float v1, v13;
    uint32_t v2;
    bool v3, v12;
    uint8_t v4, v5;
    uint128_t v6, v7;
    struct s_1431595f0_32 *v8;
    struct s_1431595f0_33 *v9;
    int32_t v10;
    struct s_1431595f0_34 *v11;
    uint64_t local_40;

    v1 = a1->f0x60_f32;
    v2 = a1->f0x68_64;
    v3 = a1->f0x5c_f32 >= 0.0f;
    if (((uint8_t)v2 & 1) != 0) {
        return 0;
    }
    v4 = (uint8_t)(v2 >> 19) & v3;
    v5 = (uint8_t)(v2 >> 20) & (v1 >= 0.0f);
    if ((v4 | v5) == 0) {
        return 0;
    }
    if ((!((v2 >> 20) & 1) | !(0.0f > v1)) == 0) {
        return 0;
    }
    if (v4 == 0) {
        if ((v2 >> 22) & 1) {
            v6 = *(uint32_u *)(a1->f0x18_64 + 1120);
            return insert128(v6, as_u32(f32_max_x86(as_f32((uint32_t)v6) + a1->f0x5c_f32, 0.0f)), 0, 32);
        }
        v6 = 0;
        v7 = 0xff7fffff;
    } else {
        v8 = (struct s_1431595f0_32 *)a1->f0x18_64;
        sub_14023e330(v8->f0x93c_32, v8->f0x940_64, &local_40, v8->f0x9a8_32, 1, 0, 0, 0);
        v9 = (struct s_1431595f0_33 *)local_40;
        if (v9 == NULL) {
            v6 = 0xbf800000;
        } else {
            v10 = (uint32_t)sub_14023e440(a1);
            if ((uint32_t)v10 != a1->f0x2c_32 - 1 || v10 < 0 || (int32_t)v9->f0x2c_32 <= v10) {
                v6 = 0xbf800000;
            } else {
                v11 = *(ptr_u *)(v9->f0x30_64 + ((uint64_t)(uint32_t)v10 << 3));
                if (v11 == NULL) {
                    v6 = 0xbf800000;
                } else {
                    v12 = v11->f0xb4_32 == 1;
                    if (v12) {
                        v6 = 0xbf800000;
                    } else {
                        v6 = 0;
                    }
                    if (!((v2 >> 22) & 1) && !v12) {
                        if (v5 != 0) {
                            v7 = (uint128_t)a1->f0x60_32 ^ u128(0x8000000080000000, 0x8000000080000000);
                        } else {
                            v7 = 0xff7fffff;
                        }
                        v6 = v9->f0x50_32;
                        goto L_b28;
                    }
                }
            }
        }
        if (v5 != 0) {
            v7 = (uint128_t)a1->f0x60_32 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v7 = 0xff7fffff;
        }
        if ((v2 >> 22) & 1) {
            if (f32_lessgreater(as_f32((uint32_t)v6), -1.0f) || f32_unordered(as_f32((uint32_t)v6), -1.0f)) {
                return insert128(v6, as_u32(f32_max_x86(as_f32((uint32_t)v6) + a1->f0x5c_f32, 0.0f)), 0, 32);
            }
            v6 = *(uint32_u *)(a1->f0x18_64 + 1120);
            return insert128(v6, as_u32(f32_max_x86(as_f32((uint32_t)v6) + a1->f0x5c_f32, 0.0f)), 0, 32);
        }
    L_b28:
        v1 = a1->f0x5c_f32;
        if (!f32_lessgreater(as_f32((uint32_t)v6), -1.0f) && !f32_unordered(as_f32((uint32_t)v6), -1.0f)) {
            v6 = *(uint32_u *)(a1->f0x18_64 + 1120);
        }
    }
    v13 = as_f32((uint32_t)v6) - v1;
    return v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v13 < as_f32((uint32_t)v7)), 0, 32), v7, (uint128_t)as_u32(f32_min_x86(0.0f, v13)));
}
