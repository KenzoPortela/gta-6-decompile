#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14255a160.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014650.h"
#include "unsorted/140066af0.h"
#include "unsorted/140299090.h"
#include "unsorted/140810f10.h"
#include "unsorted/141254e70.h"
#include "unsorted/1440fbf50.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dd5cf0.h"

__regs_t sub_14255a160(struct s_14255a160_0 *a1, struct s_14255a160_1 *a2)
{
    struct s_14255a160_32 *rax;
    uint128_t xmm0;
    uint32_t v1, v11, v12, v13;
    struct s_1440fbf50_0 *v2;
    uint128_t v3, v8, v10;
    float v4, v5, v7, v9;
    void *v6;
    uint64_t v14, v19;
    struct s_14255a160_33 *v15;
    struct s_14255a160_34 *v16;
    int32_t v17, v18;
    int64_t v20, v21;
    uint8_t local_98[44];

    if (a1 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v1 = a1->f0x9c_32;
    rax = (struct s_14255a160_32 *)sub_144da28f0(v1);
    if ((uint8_t)(uint64_t)rax == 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = (struct s_14255a160_32 *)sub_144da6540(v1);
    if (rax == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v2 = (struct s_1440fbf50_0 *)rax->f0x10a8_64;
    if (v2 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    if ((uint8_t)sub_140299090(a2) == 0) {
        v3 = u128(0xbf800000bf800000, 0xbf800000bf800000);
        return __tailcall(sub_1440fbf50(v2, v_shuffle32x4(v3, v3, 1, 1, 3, 3), v3));
    }
    v4 = a2->f0x1b4_f32;
    if (!(v4 > 0.0f)) {
        v3 = u128(0xbf800000bf800000, 0xbf800000bf800000);
        return __tailcall(sub_1440fbf50(v2, v_shuffle32x4(v3, v3, 1, 1, 3, 3), v3));
    }
    v5 = a2->f0x198_f32;
    v6 = (void *)a2->f0x18_64;
    v7 = a2->f0x1b8_f32 / v4;
    v8 = (uint128_t)as_u32(v7 * a2->f0x1a8_f32);
    if (v6 == NULL) {
        v9 = 0.0f;
        v10 = v_shuffle32x4(v8, (uint128_t)as_u32(v7 * (v5 - v9)), 0, 4, 2, 3);
        v3 = v_select32x4(v_fcmp_olt32x4(0, v10), v10, u128(0xbf800000bf800000, 0xbf800000bf800000));
        return __tailcall(sub_1440fbf50(v2, v_shuffle32x4(v3, v3, 1, 1, 3, 3), v3));
    }
    v11 = a2->f0x7c_32;
    v12 = (uint32_t)sub_141256390(v11, a2->f0x90_64);
    if (v11 <= v12) {
        v13 = 0xffffffff;
    } else {
        v13 = *(uint16_u *)(a2->f0x80_64 + ((int64_t)(int32_t)v12 << 1));
    }
    v14 = v13;
    v15 = (struct s_14255a160_33 *)VCALL(v6, 37)(v6, v14, u128(0xbf800000bf800000, 0xbf800000bf800000));
    if (v15 == NULL) {
        v9 = 0.0f;
    } else {
        *(uint64_u *)local_98 = v15->f0x40_64;
        *(uint64_u *)&local_98[8] = 0xffffffff;
        *(uint64_u *)&local_98[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_98[24] = 0;
        *(uint64_u *)&local_98[32] = 0x3f80000000000000;
        *(uint32_u *)&local_98[40] = 0xd30a036b;
        sub_144dd6e40(local_98);
        v16 = *(ptr_u *)local_98;
        v17 = *(uint32_u *)&local_98[8];
        v18 = v16->f0x1c_32 & 0x7fffffff;
        if (((v17 >= *(int32_u *)&local_98[16]) & (v17 < v18)) == 0) {
            v9 = 0.0f;
        } else {
            v19 = v16->f0x20_64;
            if ((((uint64_t)&v16->f0x20_64 + v19 == 0) | (v19 == 1)) != 0) {
                v9 = 0.0f;
            } else {
                v20 = (int32_t)(v17 + *(uint32_u *)&local_98[12]);
                v21 = v20 / (uint32_t)v18;
                if ((int32_t)v21 != v21) __trap("de");
                (void)(v20 % (uint32_t)v18);
                v9 = as_f32((uint32_t)sub_140816f90(a2, v14));
            }
        }
    }
    v10 = v_shuffle32x4(v8, (uint128_t)as_u32(v7 * (v5 - v9)), 0, 4, 2, 3);
    v3 = v_select32x4(v_fcmp_olt32x4(0, v10), v10, u128(0xbf800000bf800000, 0xbf800000bf800000));
    return __tailcall(sub_1440fbf50(v2, v_shuffle32x4(v3, v3, 1, 1, 3, 3), v3));
}
