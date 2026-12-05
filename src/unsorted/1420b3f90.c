#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b3f90.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/14011bb20.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401ef030.h"
#include "unsorted/140785000.h"
#include "unsorted/140e6db00.h"
#include "unsorted/1413baf90.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f7b090.h"
#include "unsorted/145155df0.h"
#include "unsorted/14529f640.h"
#include "unsorted/145418d20.h"

uint64_t sub_1420b3f90(struct class_1465ad3a0 *a1, struct s_1420b3f90_1 *a2, struct s_1420b3f90_2 *a3, struct s_1420b3f90_3 *a4, uint32_t a5, uint64_t a6)
{
    struct s_1420b3f90_32 *v1;
    uint32_t v2, v4, v9, v10, v12, v13, v14, v19, v27, v28;
    struct s_1420b3f90_38 *v3;
    uint8_t v5, v7, v25, v26;
    struct s_1420b3f90_1 *v6;
    struct s_1420b3f90_33 *v8;
    struct s_1420b3f90_34 *v11;
    uint128_t v15, v18, v22;
    float v16, v17, v21, v23;
    struct s_1420b3f90_35 *v20;
    bool v24;
    uint8_t local_f8[92];

    v1 = (struct s_1420b3f90_32 *)sub_14529f640(a3->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x164_32;
        if (v2 != 0x1ffff) {
            v3 = *(ptr_u *)&g_14abbe2e8;
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
            if ((~v4 & v3->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v2 & 0xfffe0000) && v3->f0x0_64 != 0) {
                v5 = (v1->f0x128_32 != 0) ^ v1->f0x145_8;
                if (a1->f0x96b_8 != v5) {
                    a1->f0x96a_8 = 1;
                    a1->f0x96b_8 = v5;
                    return (uint64_t)v1;
                }
            }
        }
    }
    v6 = (struct s_1420b3f90_1 *)a1->f0x9a0_64;
    a1->f0x9a0_64 = (uint64_t)a2;
    v7 = (v6 == a2) | (v6 == NULL);
    if (v7 == 0) {
        v1 = (struct s_1420b3f90_32 *)(((uint64_t)v6 & 0xffffffffffffff00) | v7);
        a1->f0x96a_8 = 1;
        return (uint64_t)v1;
    }
    v8 = (struct s_1420b3f90_33 *)a4->f0x11e8_64;
    if (v8 != NULL) {
        class_1461bf888__ctor_5((struct class_1461bf888 *)local_f8);
        if ((uint8_t)sub_145156580(v8->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v8->f0x2760_8, *(uint32_u *)&local_f8[64], *(uint32_u *)&local_f8[88]) != 0 && v8->f0x276b_8 != 1) {
            v9 = a5;
            v10 = a1->f0x990_32;
            v11 = (struct s_1420b3f90_34 *)a4->f0x13b0_64;
            if (v11 == NULL) {
                v12 = 0;
            } else if ((v11->f0x2030_8 & 4) != 0) {
                v12 = v10;
            } else {
                v12 = v11->f0x2034_32;
            }
            v13 = v9 + 1;
            v14 = a1->f0x994_32;
            a1->f0x990_32 = v12;
            a1->f0x994_32 = v13;
            v15 = sub_144f7b090(a1->f0x980_32, a1->f0x984_32);
            v16 = as_f32((uint32_t)v15) - as_f32((uint32_t)sub_144f7b090(a1->f0x950_32, a1->f0x954_32));
            v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v18 = fmodf(v17 + v16, 6.2831855f);
            *(uint128_t *)&a1->f0x980_32 = *(uint128_t *)&a1->f0x950_32;
            v19 = a2->f0x9c_32;
            v20 = (struct s_1420b3f90_35 *)sub_144e59150(v19);
            if (v20 != NULL) {
                v1 = (struct s_1420b3f90_32 *)(uint64_t)(uint32_t)sub_145418d20(v20->f0x154_32);
                if (1.0f > (float)(int64_t)v1 * 0.001f) {
                    return (uint64_t)v1;
                }
            }
            v1 = (struct s_1420b3f90_32 *)sub_144dc06c0(a1->f0x974_32);
            if (((uint32_t)(uint64_t)v1 >= 301 && (a4->f0x14_8 & 4) != 0) || v13 != v14) {
                a1->f0x96a_8 = 1;
                return (uint64_t)v1;
            }
            v21 = as_f32((uint32_t)v18) - v17;
            v22 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v21 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v18, as_u32(v21), 0, 32));
            v23 = f32_max_x86(as_f32((uint32_t)(v22 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v22));
            v24 = !(1.91986f > v23);
            if (!v24 && a4->f0x440_8 != 0) {
                return (uint64_t)v1;
            }
            v1 = (struct s_1420b3f90_32 *)sub_1401ef030(v19, 0, 0);
            if ((uint8_t)(uint64_t)v1 == 0 && !v24) {
                if (a1->f0x4cc_32 != 0) {
                    return (uint64_t)v1;
                }
                if (a1->f0x8f0_32 == 2 && a1->f0x8f4_8 != 0) {
                    return (uint64_t)v1;
                }
            }
            if (v10 != v12) {
                v25 = (v23 > 0.785398f) | (uint8_t)(uint64_t)v1;
            } else {
                v25 = 0;
            }
            v26 = (v23 > 1.91986f) | v25;
            a1->f0x96a_8 = a1->f0x96a_8 | v26;
            return ((uint64_t)v1 & 0xffffffffffffff00) | v26;
        }
    }
    v27 = a2->f0x9c_32;
    v1 = (struct s_1420b3f90_32 *)sub_144e23bb0(v27);
    if (v1 != NULL && (*(uint8_t *)((void *)v1 + 16) & 1) != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1420b3f90_32 *)sub_144da10f0(v27);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1420b3f90_32 *)sub_144f3ea40(*(uint64_u *)((void *)v1 + 1616), 1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    *(uint8_t *)a6 = 1;
    v1 = (struct s_1420b3f90_32 *)sub_144dc06c0(a1->f0x998_32);
    if ((uint32_t)(uint64_t)v1 < 501) {
        return (uint64_t)v1;
    }
    v28 = *(uint32_u *)&g_14abbef40;
    a1->f0x998_32 = v28;
    v1 = (struct s_1420b3f90_32 *)(uint64_t)v28;
    a1->f0x96a_8 = 1;
    return (uint64_t)v1;
}
