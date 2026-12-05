#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433cc6d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140031d50.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140321750.h"
#include "unsorted/14036afc0.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/140521ee0.h"
#include "unsorted/140832db0.h"
#include "unsorted/1408fcdf0.h"
#include "unsorted/140b9cf40.h"
#include "unsorted/140e52d10.h"
#include "unsorted/141172ea0.h"
#include "unsorted/14439adb0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fb8930.h"
#include "unsorted/144fb8950.h"
#include "unsorted/1452e3a20.h"
#include "unsorted/145362750.h"

int32_t sub_1433cc6d0(struct class_1463fc300 *a1, struct s_1408fd100_0 *a2)
{
    uint64_t rbx;
    struct s_1433cc6d0_32 *v1;
    struct s_1433cc6d0_33 *v2;
    struct s_1433cc6d0_34 *v3;
    uint64_t v4;
    struct s_1411736d0_0 *v5;
    uint32_t v6, v10, v12;
    struct s_1433cc6d0_35 *v7;
    float v8, v14;
    uint128_t v9;
    struct s_1433cc6d0_36 *v11;
    struct s_144fb8950_0 *v13;
    uint8_t local_148[16];
    uint32_t local_114;
    uint32_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[12];
    uint8_t local_d8[16];

    v1 = (struct s_1433cc6d0_32 *)a1->f0x10_64;
    if ((a1->f0x598_32 & 0x140) == 64) {
        v2 = (struct s_1433cc6d0_33 *)a1->f0x740_64;
        if (v2 != NULL) {
            if (v2->f0x308_8 == 1 && (v2->f0x309_8 & 1) == 0) {
                v3 = (struct s_1433cc6d0_34 *)v2->f0x4a0_64;
                if (v3 == NULL || v3->f0x14_32 == 0) goto L_b7;
            }
            v4 = sub_140e52d10(a1, ((struct s_1400044d0_32 *)(local_e8)), &local_110);
            v5 = (struct s_1411736d0_0 *)v1->f0x20_64;
            v6 = v1->f0x9c_32;
            v7 = (struct s_1433cc6d0_35 *)sub_144e63cf0(v5, v6);
            v8 = *(float_u *)&local_e8[8] + v7->f0x28_f32;
            v9 = sub_1411736d0(v5, v6);
            v10 = local_110;
            *(float_u *)&local_e8[8] = v8 + as_f32((uint32_t)v9);
            sub_140b9cf40(((struct s_140b9cf40_0 *)(local_d8)), local_e8, v10, 0, 0);
            memcpy(a2, local_d8, 144);
            return (rbx & 0xffffffffffffff00) | (uint8_t)((uint32_t)v4 == 2);
        }
    }
L_b7:
    sub_141173090(a1, a2);
    v11 = (struct s_1433cc6d0_36 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    v12 = (rbx & 0xffffffffffffff00) | 1;
    if (v11 == NULL || a1->f0x740_64 != 0) {
        return v12;
    }
    if ((v11->f0x52_8 & 0x20) == 0) {
        return v12;
    }
    local_114 = 0;
    sub_1408fd100(a2, local_d8);
    sub_145362750(&local_110);
    local_f8 = *(uint128_t *)local_d8;
    *(uint128_u *)local_148 = 0;
    if ((uint32_t)sub_144f413e0(&local_f8, &local_114, 1, 0, *(uint64_u *)local_148, __unset(stack_30), 1, ((uint64_t)(&local_110)), 0) == 0) {
        return v12;
    }
    v13 = (struct s_144fb8950_0 *)sub_144fab120(v1->f0x9c_32);
    if (v13 != NULL) {
        if ((uint8_t)sub_144fb8930(v13) != 0) {
            v14 = as_f32(local_114);
            goto L_b15;
        }
    }
    v14 = as_f32(local_114);
    if (!(*(float_u *)&local_d8[8] > v14)) {
        return v12;
    }
L_b15:
    *(float_u *)&local_d8[8] = v14;
    local_108 = *(uint128_t *)local_d8;
    sub_14439adb0(a2, &local_108);
    return v12;
}
