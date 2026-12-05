#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144adad50.h"
#include "unsorted/14004c170.h"
#include "unsorted/14213e420.h"
#include "unsorted/144986900.h"
#include "unsorted/144acf8d0.h"
#include "unsorted/144daa2b0.h"
#include "unsorted/144e35ec0.h"
#include "unsorted/144ebd500.h"
#include "unsorted/145125940.h"

void sub_144adad50(struct s_144adad50_0 *a1, struct s_144adad50_1 *a2, uint64_t a3, uint128_t a4)
{
    uint8_t v1;
    uint32_t v2;
    uint8_t local_48[16];

    sub_144daa2b0(local_48);
    a1->f0x260_64 = 0;
    a1->f0x272_8 = 0;
    *(uint64_u *)((void *)a1 + 576) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 584) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 592) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 600) = 0xff7fffffff7fffff;
    v1 = a2->f0x2c2_8;
    sub_144adae20(a1, a2, v1);
    v2 = a1->f0x380_32;
    if (v2 == 1) {
        if (v1 == 0) {
            sub_145125940(a1, a2, a3, a4);
        } else {
            sub_14213e420(a1, a2);
        }
    } else if (v2 == 0) {
        sub_144ebd500(a1, a2, a4, v1);
    }
    return;
}

int32_t sub_144adae20(struct s_144adae20_0 *a1, struct s_144adae20_1 *a2, uint64_t a3)
{
    uint32_t v1, v2, v8, v10, v11, v13, v15;
    float v3, v4, v5, v6;
    uint128_t v7;
    uint8_t v9, v12, v14, v16;
    uint128_t local_48;
    uint8_t local_38[32];

    a1->f0x271_8 = 0;
    v1 = a1->f0x70_32;
    if (v1 == 3) {
        return sub_1451259d0(a1);
    }
    if (v1 == 0) {
        return sub_1451259d0(a1);
    }
    if ((*(uint64_u *)&g_14a942d50 | *(uint64_u *)&g_14a942d40) != 0) {
        *(v256_u *)local_38 = *(v256_u *)&g_14a942d40;
        ((fn_t)*(uint64_u *)&local_38[24])(local_38, a1);
        a3 = (uint32_t)a3;
    }
    if ((uint8_t)a3 == 0) {
        v2 = a1->f0x74_32;
        a1->f0x74_32 = v2 & 0xfffffffe;
        a1->f0x270_8 = a1->f0x380_32 == 0 ? (uint32_t)(a1->f0x270_8 & 0xfc) : 1;
        if (a2->f0x2c3_8 == 1) {
            v3 = a1->f0x68_f32;
            v4 = 1.0f / (a1->f0x6c_f32 - v3);
            v5 = (a2->f0x2b0_f32 - v3) * v4;
            v6 = (a2->f0xc3c_f32 - v3) * v4;
            a1->f0x60_f32 = v5;
            a1->f0x268_f32 = v6;
            if (a2->f0x2c1_8 == 0 && a2->f0x38b_8 == 0) {
                if (*(uint8_t *)(a1->f0x88_64 + 752) != 1) {
                    if (!(v5 >= 0.0f) || !(1.0f > v5)) {
                        if (v6 >= 0.0f && 1.0f > v6) {
                            a1->f0x74_32 = v2 | 1;
                        }
                    } else {
                        a1->f0x74_32 = v2 | 1;
                    }
                } else if (((uint8_t)v2 & 6) != 0) {
                    a1->f0x74_32 = v2 | 1;
                }
            }
        }
    }
    v7 = a1->f0x268_32;
    local_48 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    sub_144e363d0(a1, a2, &local_48, 0);
    v8 = movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)((void *)a1 + 32), *(uint128_u *)((void *)a1 + 512)));
    v9 = ~(uint8_t)v8;
    if ((v9 & 7) != 0) {
        v10 = ((uint64_t)v8 & 0xffffffffffffff00) | v9;
        a1->f0x75_8 = a1->f0x75_8 | 1;
        return v10;
    }
    v11 = movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)((void *)a1 + 48), *(uint128_u *)((void *)a1 + 528)));
    v12 = ~(uint8_t)v11;
    if ((v12 & 7) != 0) {
        v10 = ((uint64_t)v11 & 0xffffffffffffff00) | v12;
    } else {
        v13 = movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)((void *)a1 + 64), *(uint128_u *)((void *)a1 + 544)));
        v14 = ~(uint8_t)v13;
        if ((v14 & 7) != 0) {
            v10 = ((uint64_t)v13 & 0xffffffffffffff00) | v14;
        } else {
            v15 = movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)((void *)a1 + 80), *(uint128_u *)((void *)a1 + 560)));
            v16 = ~(uint8_t)v15;
            v10 = ((uint64_t)v15 & 0xffffffffffffff00) | v16;
            if ((v16 & 7) == 0) {
                a1->f0x75_8 = a1->f0x75_8 & 0xfe;
                return v10;
            }
        }
    }
    a1->f0x75_8 = a1->f0x75_8 | 1;
    return v10;
}
