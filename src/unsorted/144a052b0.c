#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a052b0.h"
#include "unsorted/1404732d0.h"

uint64_t sub_144a052b0(struct s_144a052b0_0 *a1, uint32_t a2, void *a3, float a4, uint32_t a5)
{
    float v1;
    void *v2, *v5, *v9, *v13;
    uint32_t v3, v7, v10, v14, v16;
    uint8_t v4, v8, v11, v15, v17;
    uint128_t v6;
    uint64_t v12;

    v1 = as_f32(a5);
    if (a2 != 0x1ffff) {
        a1->f0x0_32 = a2;
        v2 = (void *)a1 + 32;
        v3 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2));
        v4 = ~(uint8_t)v3;
        v5 = (void *)(((uint64_t)v3 & 0xffffffffffffff00) | v4);
        if ((v4 & 7) != 0) {
            *(uint128_t *)v2 = 0;
        }
    } else {
        v6 = *(uint128_t *)a3;
        v7 = movemask32x4(v_fcmp_oeq32x4(v6, 0));
        v8 = ~(uint8_t)v7;
        if ((v8 & 7) == 0) {
            if (a4 > 0.0f) {
                a1->f0x44_f32 = a4;
                a1->f0x0_32 = 0x1ffff;
                v9 = (void *)a1 + 32;
                v10 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v9));
                v11 = ~(uint8_t)v10;
                v5 = (void *)(((uint64_t)v10 & 0xffffffffffffff00) | v11);
                if ((v11 & 7) == 0) {
                    a1->f0x84_32 = 0;
                    return (uint64_t)v5;
                }
                *(uint128_t *)v9 = 0;
                a1->f0x84_32 = 0;
                return (uint64_t)v5;
            }
            if (!(v1 > 0.0f)) {
                v12 = ((uint64_t)v7 & 0xffffffffffffff00) | v8;
            } else {
                a1->f0x84_f32 = v1;
                a1->f0x44_32 = 0xbf800000;
                a1->f0x0_32 = 0x1ffff;
                v13 = (void *)a1 + 32;
                v14 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v13));
                v15 = ~(uint8_t)v14;
                v12 = ((uint64_t)v14 & 0xffffffffffffff00) | v15;
                if ((v15 & 7) != 0) {
                    *(uint128_t *)v13 = 0;
                }
            }
            return v12;
        }
        v5 = (void *)a1 + 32;
        v16 = movemask32x4(v_fcmp_oeq32x4(v6, *(uint128_u *)v5));
        v17 = ~(uint8_t)v16;
        if ((v17 & 7) == 0) {
            v5 = (void *)(((uint64_t)v16 & 0xffffffffffffff00) | v17);
        } else {
            *(uint128_t *)v5 = *(uint128_t *)a3;
        }
        a1->f0x0_32 = 0x1ffff;
    }
    a1->f0x44_32 = 0xbf800000;
    a1->f0x84_32 = 0;
    return (uint64_t)v5;
}
