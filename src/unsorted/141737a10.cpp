#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141737a10.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140064010.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403930b0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/140901c60.h"
#include "unsorted/140c96050.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144dee9d0.h"
#include "unsorted/144e37130.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edcc50.h"
#include "unsorted/14551dd20.h"
#include "unsorted/1457bb0a0.h"

void class_1466d7820::vf12(struct s_1400554e0_0 *a2)
{
    struct s_141737a10_32 *v1;
    uint32_t v2, v4;
    struct s_141737a10_33 *v3;
    struct s_141737a10_34 *v5;
    struct s_141737a10_35 *v6;
    struct s_141737a10_36 *v7;

    v1 = (struct s_141737a10_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_141737a10_33 *)sub_144d9f7c0(v2);
    v4 = this->f0xd0_32;
    if ((v4 & 0x1f80000) != 0) {
        return;
    }
    if (v3 != NULL) {
        if ((uint8_t)sub_144eada70(v3->f0x14_32, v3->f0x40_8, 4) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_140905130(v1, ((struct s_14004d0d0_32 *)(v3))) == 0) {
        a2->f0x4_8 = 1;
        return;
    }
    v5 = (struct s_141737a10_34 *)sub_144e371c0(v2);
    v6 = (struct s_141737a10_35 *)sub_144dd79f0(v2);
    if ((v4 >> 18) & 1) {
        v7 = (struct s_141737a10_36 *)v6->f0x11e8_64;
        if ((v7 != NULL && (v7->f0x28e0_8 & 0x10) != 0) || this->f0x214_32 != -1) {
            sub_1457bb0a0(this, a2->f0x0_32);
        }
    }
    if ((uint8_t)sub_144def740(v5->f0x10_32, 4) != 0) {
        sub_141737b00(((struct s_1400016d0_33 *)(this->f0x10_64)));
    }
    a2->f0x4_8 = 1;
    return;
}

void sub_141737b00(struct s_141737b00_0 *a1)
{
    uint32_t v1, v20, v28, v34, v45;
    struct s_141737b00_32 *v2;
    void *v3;
    struct s_141737b00_34 *v4;
    uint128_t v5, v6, v8, v9, v10, v11, v12, v13, v14, v16, v19, v21, v23, v25, v26, v29, v32, v35, v37,
        v38, v39, v40, v41, v42;
    bool v7;
    struct s_141737b00_36 *v15;
    struct s_141737b00_37 *v17;
    uint64_t v18, v22, v24, v43, v46;
    struct s_141737b00_38 *v27;
    float v30, v31, v33;
    struct s_141737b00_39 *v36;
    uint8_t v44;
    uint8_t local_138[16];
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141737b00_32 *)sub_144e371c0(v1);
    v3 = *(ptr_u *)(sub_144dd79f0(v1) + 4584);
    if ((uint8_t)sub_144def740(v2->f0x10_32, 4) == 0) {
        return;
    }
    v4 = (struct s_141737b00_34 *)sub_144d9f7c0(v1);
    if ((int8_t)v4->f0x16d_8 < 0) {
        return;
    }
    if (v3 == NULL) {
        v5 = 0;
    } else {
        v6 = *(uint128_t *)(((char *)(v3)) + 0x27a0);
        local_e8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_e8, &local_d8);
        v5 = v_fsub32x4(v6, local_d8);
    }
    v7 = (*(uint32_u *)(sub_144e63d10(v1) + 564) >> 10) & 1;
    if (v7) {
        v5 = v_shuffle32x4(v5, 0, 0, 1, 6, 3);
    }
    v8 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10) & v_fmul32x4(v5, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11));
    v13 = v_fmul32x4(v12, v12);
    v14 = (uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if ((v_fcmp_olt32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v14, v14, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    v15 = (struct s_141737b00_36 *)sub_144e63d10(v1);
    if (v15 == NULL) {
        v16 = 0;
    } else {
        v17 = (struct s_141737b00_37 *)v15->f0x860_64;
        if (v17 == NULL) {
            v16 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v15)) + 1568), *(uint128_u *)(((char *)((void *)v15)) + 2096));
        } else if ((v17->f0x1d_8 & 2) == 0) {
            v16 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v15)) + 1568), *(uint128_u *)(((char *)((void *)v15)) + 2096));
        } else {
            v18 = v15->f0x688_64;
            local_120 = 0xffffffff00000000;
            *(uint64_u *)local_138 = v18;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v19);
            v20 = (uint32_t)(uint16_t)v19 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v15))->vf47(local_138, &local_120, v20) == 0) {
                v16 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v15)) + 1568), *(uint128_u *)(((char *)((void *)v15)) + 2096));
            } else {
                v21 = *(uint128_t *)(((char *)((void *)v15)) + 1568);
                local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                sub_144dc3790(&local_f8, &local_c8);
                v22 = local_120;
                local_108 = local_c8;
                sub_14551dd20(v22, local_138, &local_108, v20);
                v16 = v_fsub32x4(v21, *(uint128_u *)local_138);
            }
        }
    }
    if (v7) {
        v23 = v_shuffle32x4(v16, 0, 0, 1, 6, 3);
    } else {
        v23 = v16;
    }
    if ((uint8_t)sub_144def740(v2->f0x10_32, 2) == 0) {
        v24 = a1->f0x9c_32;
    } else {
        v25 = v_shuffle32x4(v12, v12, 1, 1, 3, 3);
        if (f32_lessgreater(as_f32((uint32_t)v25), 0.0f)) {
            v26 = atan2f(v12 ^ u128(0x8000000080000000, 0x8000000080000000), v25);
        } else if (f32_unordered(as_f32((uint32_t)v25), 0.0f)) {
            v26 = atan2f(v12 ^ u128(0x8000000080000000, 0x8000000080000000), v25);
        } else if (f32_lessgreater(as_f32((uint32_t)v12), 0.0f)) {
            v26 = atan2f(v12 ^ u128(0x8000000080000000, 0x8000000080000000), v25);
        } else if (!f32_unordered(as_f32((uint32_t)v12), 0.0f)) {
            v26 = 0;
        } else {
            v26 = atan2f(v12 ^ u128(0x8000000080000000, 0x8000000080000000), v25);
        }
        v27 = (struct s_141737b00_38 *)sub_144ecfea0(v4);
        v28 = v27->f0x10_32;
        local_118 = *(uint128_t *)v27;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v28, 1,   &v29);
        v30 = as_f32((uint32_t)v29) - as_f32((uint32_t)v_select32x4(insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v26)), v26, insert128(v26, as_u32(as_f32((uint32_t)v26) + 6.2831855f), 0, 32)), insert128(v26, as_u32(as_f32((uint32_t)v26) + -6.2831855f), 0, 32)));
        v31 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v30), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v32 = fmodf(v31 + v30, 6.2831855f);
        v33 = as_f32((uint32_t)v32) - v31;
        v34 = a1->f0x9c_32;
        v35 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v33 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v32, as_u32(v33), 0, 32));
        if (!(1.5707964f > f32_max_x86(as_f32((uint32_t)(v35 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v35)))) {
            v36 = (struct s_141737b00_39 *)sub_144e63d10(v34);
            if (v36 == NULL) {
                return;
            }
            v37 = *(uint128_t *)(((char *)((void *)v36)) + 2096);
            goto L_b30;
        }
        v24 = v34;
    }
    v36 = (struct s_141737b00_39 *)sub_144e63d10(v24);
    if (v36 == NULL) {
        return;
    }
    v38 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = rsqrtps(v40);
    v42 = v_fmul32x4(v12, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40));
    if (!v7) {
        v16 = v42;
    }
    v37 = v_fadd32x4(v_shuffle32x4(v42, v16, 0, 1, 6, 3), *(uint128_u *)(((char *)((void *)v36)) + 2096));
L_b30:
    *(uint128_t *)(((char *)((void *)v36)) + 1568) = v37;
    if ((int8_t)v36->f0x234_8 <= -1) {
        v43 = v36->f0x8_64 & 0xfffffffffffffff0;
        v44 = *(uint8_t *)(v43 + 48);
        if ((uint8_t)sub_144dd12a0(v44, *(uint32_u *)(v43 + 156), local_138) != 0) {
            v45 = *(uint32_u *)local_138;
            v46 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v44 << 3)) + 16) + ((uint64_t)(v45 >> 5) << 2);
            *(uint32_u *)v46 = *(uint32_u *)v46 | ((uint32_t)1 << ((uint8_t)v45 & 0x1f));
        }
    }
    return;
}
