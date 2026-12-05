#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454df670.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401f73c0.h"
#include "unsorted/14048ec90.h"
#include "unsorted/140fb0050.h"
#include "unsorted/140fb0060.h"
#include "unsorted/140fb00b0.h"
#include "unsorted/140fb0110.h"
#include "unsorted/140fb0180.h"
#include "unsorted/140fb0420.h"
#include "unsorted/140fb0490.h"
#include "unsorted/143cf00f0.h"
#include "unsorted/144e98ab0.h"
#include "unsorted/144e98af0.h"
#include "unsorted/14501f9c0.h"

uint64_t sub_1454df670(struct s_1454df670_0 *a1)
{
    uint64_t v1, v7, v8, v9, v10;
    struct s_1454df670_32 *v2;
    uint8_t v3, v5;
    bool v4;
    void *v6, *v11;
    float v12, v14;
    uint128_t v13, v15;
    uint8_t local_78[36];

    v1 = a1->f0x8_64;
    v2 = (struct s_1454df670_32 *)sub_144e98ab0(v1);
    v3 = a1->f0x29c_8 & a1->f0x278_8;
    if (v2 == NULL && v3 == 1) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | (v3 ^ 1);
    }
    v4 = v2 == NULL;
    v5 = v3 | v4;
    if (v5 == 0) {
        v6 = (void *)sub_144e98af0(v1);
        return VCALL(v6, 52)(v6);
    }
    if (v4) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | v5;
    }
    v7 = sub_140fb0050(v2->f0x78_64);
    if ((uint32_t)v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            if ((*(uint8_t *)((void *)a1 + v8 + 669) & 1) != 0) goto continue_b8;
            v10 = sub_14501f9c0(v2->f0x78_64, (uint32_t)v8);
            v9 = sub_14048f6d0(v2->f0x12c_32, v2->f0x130_64, (uint32_t)v10);
            if ((uint8_t)v9 != 0) {
                v9 = sub_140fb0490(a1, (uint32_t)v10, ((uint64_t)(uint32_t)v10 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v10 == 0));
            }
        continue_b8:
            v8 = v8 + 1;
        } while ((uint32_t)v7 != v8);
        v7 = v9;
    }
    if (*(uint8_t *)&g_1492e14fc != 0) {
        v11 = (void *)v2->f0x130_64;
        v7 = sub_14048f6d0(v2->f0x12c_32, v11, 0);
        if ((uint8_t)v7 != 0) {
            v12 = *(float_u *)&g_1492e1500;
            if (v12 > 0.0f) {
                v13 = ((float (*)(FD_ANYARGS))sub_140fb0420)(v2->f0xe0_64, *(uint8_t *)v11, 0,   &v7);
                if (as_f32((uint32_t)v13) > v12) {
                    v7 = sub_140fb0490(a1, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                    goto L_b11;
                }
            }
            v14 = *(float_u *)&g_1492e1504;
            if (v14 > 0.0f) {
                v15 = ((float (*)(FD_ANYARGS))sub_140fb0420)(v2->f0xe0_64, *(uint8_t *)v11, 1,   &v7);
                if (as_f32((uint32_t)v15) > v14) {
                    v7 = sub_140fb0490(a1, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                }
            }
        }
    }
L_b11:
    if (v2->f0xe0_64 != 0) {
        v7 = sub_140fb0060(sub_144e98af0(a1->f0x8_64));
        if ((uint8_t)v7 != 0) {
            sub_140fb0110(*(uint64_u *)&g_1499a9f80, a1);
            *(uint32_u *)&local_78[32] = a1->f0x298_32;
            *(v256_u *)local_78 = *(v256_u *)&a1->f0x278_8;
            sub_140fb0180(a1, local_78);
            v7 = sub_140fb00b0(a1, local_78);
        }
    }
    return v7;
}
