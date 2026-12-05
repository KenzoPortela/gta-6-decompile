#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14153d8a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14036dc10.h"
#include "unsorted/140c81290.h"
#include "unsorted/140faa740.h"
#include "unsorted/141219170.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/143ae25d0.h"
#include "unsorted/143ae6090.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144ee9db0.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/144fbd980.h"
#include "unsorted/145218c40.h"
#include "unsorted/145310cd0.h"
#include "unsorted/145365270.h"

void sub_14153d8a0(uint64_t a1, struct s_14153de70_0 *a2, struct s_14153d8a0_2 *a3)
{
    sub_14153de70(a2, *(uint8_t *)(a3->f0x40_64 + 60)); return;
}

void sub_14153d8b0(struct s_14153d8b0_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_14153d8b0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14153d8b0_32 *)a1->f0x40_64;
    if ((v1->f0x34_32 & 0x280000) == 0x80000) {
        return;
    }
    v2 = a1->f0x80_8;
    if (v2 == a2) {
        return;
    }
    a1->f0x81_8 = v2;
    a1->f0x80_8 = a2;
    if (a2 == 2) {
        if (a3 != 0 && v1->f0x107_8 == 2) {
            sub_143ae25d0(v1, ((struct s_1401cd480_32 *)(a1->f0x50_64))); return;
        }
    } else if (a2 == 0) {
        sub_14153d910(a1); return;
    }
    return;
}

void sub_14153d910(struct s_14153d910_0 *a1)
{
    uint64_t v1;
    void *v2;

    a1->f0x84_32 = 0xbf800000;
    v1 = ((uint64_t)(sub_145310cd0(a1->f0x8_64)));
    if (v1 != 0) {
        v2 = (void *)sub_144fbe030(a1->f0x7e_8);
        if (v2 != NULL) {
            VCALL(v2, 12)(v2, v1, a1); return;
        }
    }
    return;
}

void sub_14153d970(uint64_t a1, struct s_140faa740_0 *a2, struct s_14153d970_2 *a3)
{
    struct s_14153d970_32 *v1;
    uint32_t v2;
    uint128_t v3, v4;

    v1 = (struct s_14153d970_32 *)a3->f0x40_64;
    v2 = v1->f0x34_32;
    if ((((v2 & 0x280000) == 0x80000) | (((uint8_t)v2 & 1) == 0)) != 0) {
        sub_14153da10(a2, a3, 0); return;
    }
    __unknown("unlifted vcvtph2ps",   v1->f0xea_16,   &v3);
    if (0.0f > as_f32((uint32_t)v3)) {
        v3 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (!(0.005f > as_f32((uint32_t)v3))) {
        v4 = sub_14036dc10(a3, 0.0);
        sub_140faa740(a2, v4, 0);
    }
    sub_14153da10(a2, a3, 0); return;
}

void sub_14153da10(struct s_144e258f0_0 *a1, struct s_14153da10_1 *a2, uint8_t a3)
{
    struct s_14153da10_32 *v1;
    uint16_t v2;
    uint128_t v3;
    float v4;
    uint8_t v5;
    uint32_t v6;
    struct s_14153da10_33 *v7;

    v1 = (struct s_14153da10_32 *)a2->f0x40_64;
    if (a3 != 0) {
        v2 = v1->f0xea_16;
        __unknown("unlifted vcvtph2ps",   v2,   &v3);
        if (!(0.0f > as_f32((uint32_t)v3))) {
            v4 = as_f32((uint32_t)v3);
        } else {
            v4 = as_f32((uint32_t)v3 ^ 0x80000000);
        }
        if (v4 >= 0.995f) {
            v5 = 1;
        } else {
            v5 = 0.005f > v4;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x34_32;
    if (v5 != 0) {
        sub_141219850(a1, a2, 1);
        v1 = (struct s_14153da10_32 *)a2->f0x40_64;
    } else if (((uint8_t)v6 & ((v6 & 0x280000) != 0x80000)) != 0) {
        sub_141219850(a1, a2, 1);
        v1 = (struct s_14153da10_32 *)a2->f0x40_64;
    }
    v7 = (struct s_14153da10_33 *)sub_145218f00(a2->f0x8_64, v1->f0x3c_8);
    if (v7 != NULL) {
        v7->f0x1ac_8 = 0;
    }
    sub_14153db10(a2); return;
}

void sub_14153dad0(uint64_t a1, struct s_144e258f0_0 *a2, struct s_14153da10_1 *a3)
{
    sub_14153da10(a2, a3, 1); return;
}

uint64_t class_14633fca0::vf16(uint64_t a2, struct s_14153dae0_2 *a3)
{
    uint32_t v1, v2;
    uint8_t v3;

    v1 = *(uint32_u *)(a3->f0x40_64 + 52);
    v2 = v1 & 0x280000;
    v3 = (v2 == 0x80000) | (((uint8_t)v1 & 1) == 0);
    if (v3 == 0) {
        return this->vt->vf11(this);
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | v3;
}

void sub_14153db10(struct s_14153db10_0 *a1)
{
    uint64_t r8;
    struct s_14153db10_32 *v1;
    uint16_t v2;
    uint32_t v3, v5, v7, v10, v15, v21, v23;
    uint64_t v4, v20;
    uint128_t v6, v14, v16, v17, v18, v19;
    uint8_t v8, v9, v11;
    struct s_14153db10_33 *v12;
    struct s_14153db10_34 *v13;
    struct s_14153db10_35 *v22;
    uint32_t local_4c;
    uint8_t local_48[32];

    if ((a1->f0x97_8 & 2) != 0) {
        return;
    }
    do {
        v1 = (struct s_14153db10_32 *)a1->f0x40_64;
        v2 = v1->f0xea_16;
        v3 = v1->f0x34_32;
        v4 = v1->f0x18_64;
        if (v4 == 0) {
            v5 = v3 & 0x280000;
            __unknown("unlifted vcvtph2ps",   v2,   &v6);
            if (0.0f > as_f32((uint32_t)v6)) {
                v6 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v7 = v3;
            v8 = v5 == 0x80000;
            v9 = (v5 != 0x80000) & (uint8_t)v3;
            v10 = v3;
            v11 = 0.005f > as_f32((uint32_t)v6);
        } else {
            if (v4 < v1->f0x10_64) {
                v12 = (struct s_14153db10_33 *)sub_140c82270(v4);
                if (v12 == NULL) {
                    return;
                }
                a1 = (struct s_14153db10_0 *)sub_144fbbe70(v12->f0x9c_32);
                if (a1 != NULL) goto continue_14153db71;
                return;
            }
            v13 = (struct s_14153db10_34 *)sub_145365270(v4);
            if (v13 == NULL) {
                return;
            }
            __unknown("unlifted vcvtph2ps",   v2,   &v14);
            if (0.0f > as_f32((uint32_t)v14)) {
                v14 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v15 = v13->f0x34_32;
            v16 = insert128((uint128_t)v3, v15, 32, 32);
            v17 = v_shuffle32x4(v16, v16, 0, 0, 1, 1) & u128(0x28000000000001, 0x28000000000001);
            v18 = v_eq32x4(v17, u128(0x8000000080000, 0x8000000080000));
            __unknown("unlifted vcvtph2ps",   v13->f0xea_16,   &v19);
            if (0.0f > as_f32((uint32_t)v19)) {
                v19 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v7 = v3 | v15;
            v8 = (uint8_t)((v18 | v_shuffle32x4(v18, v18, 2, 3, 2, 3)) >> 32);
            v9 = (v_eq32x4(v17, u128(0x8000000000000, 0x8000000000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            v10 = v15 & v3;
            v11 = (uint32_t)(v_fcmp_olt32x4(v14, 0x3ba3d70a) & v_fcmp_olt32x4(v19, 0x3ba3d70a));
        }
        if ((v7 & 0x300000) != 0) {
            return;
        }
        if ((v8 & 1) != 0 || v9 == 0 || (v10 & 2) == 0 || (v11 & 1) == 0) {
            return;
        }
        v20 = ((uint64_t)(sub_145310cd0(a1->f0x8_64)));
        if (v20 == 0) {
            v21 = 0x1ffff;
        } else {
            v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
            v23 = (uint32_t)((v20 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
            v21 = (*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) & 0xfffe0000) | v23;
        }
        local_4c = v21;
        *(ptr_u *)local_48 = &local_4c;
        *(ptr_u *)&local_48[8] = (void *)sub_143ae6090;
        *(ptr_u *)&local_48[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_48)));
        return;
    continue_14153db71:
        r8 = __clobbered_r8;
    } while ((a1->f0x97_8 & 2) == 0);
    return;
}

int32_t sub_14153dd40(uint64_t a1, struct s_14153dd40_1 *a2, struct s_14153dd40_2 *a3)
{
    struct s_14153dd40_32 *v1;
    uint32_t v2;
    uint128_t v3, v7, v8;
    float v4;
    struct s_14153dd40_33 *v5;
    struct s_14153dd40_34 *v6;

    v1 = (struct s_14153dd40_32 *)a3->f0x40_64;
    v2 = v1->f0x34_32;
    if ((((v2 & 0x280000) == 0x80000) | (((uint8_t)v2 & 1) == 0)) != 0) {
        return sub_14153de70(a2, v1->f0x3c_8);
    }
    __unknown("unlifted vcvtph2ps",   v1->f0xea_16,   &v3);
    if (!(0.0f > as_f32((uint32_t)v3))) {
        v4 = as_f32((uint32_t)v3);
    } else {
        v4 = as_f32((uint32_t)v3 ^ 0x80000000);
    }
    if (0.005f > v4) {
        return sub_14153de70(a2, v1->f0x3c_8);
    }
    v5 = (struct s_14153dd40_33 *)sub_145218f00(a3->f0x8_64, v1->f0x3c_8);
    if (v5 != NULL) {
        v5->f0x1ac_8 = 4;
    }
    v6 = (struct s_14153dd40_34 *)a2->f0x38_64;
    if (v6 == NULL || v6->f0x156_8 != 1) {
        sub_14153de70(a2, *(uint8_t *)(a3->f0x40_64 + 60));
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_144ee9db0)(v6->f0x20_64,   &v7);
        if ((uint8_t)sub_14153de70(a2, *(uint8_t *)(a3->f0x40_64 + 60)) == 0) {
            if (((uint8_t)(v_fcmp_oeq32x4(v7, 0x3f800000) & v_fcmp_olt32x4(0x3f7d70a4, v7)) & 1) == 0) {
                return 0;
            }
        }
    }
    v8 = sub_14036dc10(a3, 0.0);
    sub_140faa740(a2, v8, 1);
    return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
}

int8_t sub_14153de70(struct s_14153de70_0 *a1, uint8_t a2)
{
    struct s_14153de70_32 *v1;
    uint128_t v2;

    if ((uint8_t)sub_144e25e90(a1, a2 != 255 ? (uint32_t)a2 : 0xffffffff, 0.01f) == 0) {
        return 0;
    }
    v1 = (struct s_14153de70_32 *)a1->f0x38_64;
    if (v1 != NULL && v1->f0x156_8 == 1) {
        ((__regs_t (*)(FD_ANYARGS))sub_144ee9db0)(v1->f0x20_64,   &v1,   &v2);
        if (f32_lessgreater(as_f32((uint32_t)v2), 1.0f) || f32_unordered(as_f32((uint32_t)v2), 1.0f)) {
            return 0;
        }
    }
    return 1;
}
