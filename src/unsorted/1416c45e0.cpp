#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416c45e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140007340.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140127220.h"
#include "unsorted/1401cb460.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1406525e0.h"
#include "unsorted/1409d15c0.h"
#include "unsorted/140b5f470.h"
#include "unsorted/140bee0b0.h"
#include "unsorted/140d2a850.h"
#include "unsorted/141904ec0.h"
#include "unsorted/144522000.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e37e50.h"
#include "unsorted/144e404f0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450e5ab0.h"
#include "unsorted/1457b6c50.h"
#include "unsorted/1457b6cc0.h"
#include "unsorted/1457b6d10.h"

int8_t sub_1416c45e0(struct s_1416c45e0_0 *a1, uint64_t a2, uint128_t a3)
{
    uint128_t v1, v11, v15, v20;
    uint32_t v2, v4, v10, v17, v18, v19, v22, v31, v36;
    struct s_140652670_0 *v3;
    uint64_t v5, v27, v28, v29, v30, v34, v38;
    int32_t v6;
    double v7, v8, v9, v12, v13, v16, v21, v23, v26;
    struct s_140d2a850_0 *v14;
    uint8_t v24, v25, v32;
    struct s_1416c45e0_33 *v33;
    void *v35, *v37;
    uint64_t local_88;
    uint8_t local_80[61];
    uint64_t local_40;

    ((uint64_t (*)(FD_ANYARGS))sub_1409d2080)((struct class_146627e80 *)a1->f0xe0_64,   &v1);
    v2 = *(uint32_u *)(a1->f0xd8_64 + 1) & 3;
    if (a1->f0x1b8_8 != 1 || (v2 == 1 && a1->f0x1b9_8 == 0)) {
        v3 = (struct s_140652670_0 *)a1->f0xe8_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_140652670(v3, __noarg, a3) != 0) {
                *(uint32_u *)local_80 = 0xffffffff;
                *(uint64_u *)&local_80[8] = 0;
                *(uint64_u *)&local_80[16] = 0xbff0000000000000;
                *(uint128_u *)&local_80[24] = 0;
                *(uint32_u *)&local_80[32] = 2;
                *(uint32_u *)&local_80[56] = 2;
                *(uint8_t *)&local_80[60] = v2 == 1;
                sub_1457b6d10(a1, ((struct s_1457b6d10_1 *)(local_80)));
            }
        }
    }
    v4 = a1->f0x1ac_32;
    if (v4 != 3) {
        if (v4 != 2) {
            if (v4 != 1) {
                if (v4 == 4) {
                    v5 = v4;
                    goto L_b46;
                }
                v6 = v4;
                goto L_b50;
            }
            v7 = a1->f0xf0_f64;
            v8 = a1->f0x108_f64;
            v9 = v7 + as_f64((uint64_t)v1);
            a1->f0x110_f64 = v9;
            if (!(v8 >= 0.0)) {
                v10 = a1->f0x134_32;
                if (v10 == 0) {
                    v8 = v9;
                } else {
                    *(uint32_u *)&local_80[16] = 0;
                    *(uint64_u *)&local_80[8] = 0;
                    *(uint32_u *)&local_80[24] = 2;
                    *(double_u *)local_80 = v7;
                    *(uint32_u *)&local_80[20] = a1->f0x160_32;
                    if (v10 > 2) {
                        *(uint32_u *)&local_80[24] = v10;
                    }
                    memcpy(&local_80[32], ((char *)((void *)a1)) + 312, (uint64_t)v10 << 3);
                    *(uint32_u *)&local_80[28] = v10;
                    *(uint64_u *)&local_80[48] = sub_1457b6ea0(((struct class_146627e80 *)(a1->f0xe0_64)), ((char *)((void *)a1)) + 424);
                    local_88 = 0;
                    if ((uint8_t)sub_141904ec0(((struct class_146627e80 *)(a1->f0xe0_64)), &local_88, ((struct s_141904ec0_2 *)(local_80))) == 0) {
                        v8 = a1->f0x110_f64;
                    } else {
                        v8 = as_f64(local_88);
                        a1->f0x110_f64 = v8;
                    }
                }
            } else {
                a1->f0x110_f64 = v8;
            }
            v11 = ((double (*)(FD_ANYARGS))sub_1457b6c50)(a1,   &v5);
            a1->f0x118_f64 = v8 + as_f64((uint64_t)v11);
            a1->f0x1ac_32 = 2;
        } else {
            v5 = v4;
        }
        if (a1->f0x1b8_8 != 0) {
            v12 = a1->f0x110_f64;
            if (v12 >= a1->f0x128_f64) {
                a1->f0x1ac_32 = 6;
                v6 = 3;
                goto L_b50;
            }
            v13 = v12;
        } else {
            v13 = a1->f0x110_f64;
        }
        if (!(as_f64((uint64_t)v1) >= v13)) goto L_1416c46df;
        a1->f0x1ac_32 = 3;
    } else {
        v5 = v4;
    }
    if (as_f64((uint64_t)v1) >= a1->f0x118_f64) {
        if (a1->f0x1b0_32 != -1) {
            local_88 = 0;
            local_40 = 0;
            v5 = ((struct class_146627e80 *)((struct class_146627e80 *)a1->f0xe0_64))->vf29(a1->f0x160_32, 0, &local_88, ((uint64_t)(&local_40)));
            v14 = (struct s_140d2a850_0 *)local_88;
            if (v14 != NULL) {
                ((uint64_t (*)(FD_ANYARGS))sub_1409d2080)((struct class_146627e80 *)a1->f0xe0_64,   &v15);
                v16 = as_f64((uint64_t)v15) - as_f64(local_40);
                *(uint64_u *)local_80 = 0x100000001;
                *(uint128_u *)&local_80[8] = 0;
                *(uint64_u *)&local_80[24] = 0;
                *(uint32_u *)&local_80[32] = 4;
                sub_140d2a850(v14, v16, ((struct s_140d2a850_2 *)(local_80)));
                v17 = a1->f0x1b0_32 + (uint64_t)*(uint32_u *)&local_80[4] - 1;
                v18 = *(uint32_u *)&local_80[32];
                v19 = v17 % v18 + 1;
                *(uint32_u *)local_80 = *(uint32_u *)local_80 + v17 / v18;
                *(uint32_u *)&local_80[4] = v19;
                v20 = ((double (*)(FD_ANYARGS))sub_140d2aa40)(v14, local_80,   &v5);
                a1->f0xf8_f64 = f64_max_x86(a1->f0xf8_f64, as_f64((uint64_t)v20) - v16);
            }
        }
        v21 = a1->f0xf8_f64;
        if (v21 >= 0.0) {
            v22 = a1->f0x14c_32;
            if (v22 != 0) {
                *(uint32_u *)&local_80[16] = 0;
                *(uint64_u *)&local_80[8] = 0;
                *(uint32_u *)&local_80[24] = 2;
                *(double_u *)local_80 = v21;
                *(uint32_u *)&local_80[20] = a1->f0x160_32;
                if (v22 >= 3) {
                    *(uint32_u *)&local_80[24] = v22;
                }
                memcpy(&local_80[32], ((char *)((void *)a1)) + 336, (uint64_t)v22 << 3);
                *(uint32_u *)&local_80[28] = v22;
                *(uint64_u *)&local_80[48] = sub_1457b6ea0(((struct class_146627e80 *)(a1->f0xe0_64)), ((char *)((void *)a1)) + 424);
                local_88 = 0;
                v5 = sub_141904ec0(((struct class_146627e80 *)(a1->f0xe0_64)), &local_88, ((struct s_141904ec0_2 *)(local_80)));
                if ((uint8_t)v5 == 0) goto L_b45;
                v23 = as_f64(local_88);
            } else {
                v23 = v21 + a1->f0x118_f64;
            }
            a1->f0x120_f64 = v23;
        }
    L_b45:
        a1->f0x1ac_32 = 4;
    L_b46:
        v24 = a1->f0x1b8_8;
        v25 = v24;
        if (v24 == 0) {
            v26 = a1->f0x120_f64;
            if (v26 >= 0.0 && as_f64((uint64_t)v1) >= v26) {
                *(uint32_u *)local_80 = 0xffffffff;
                *(uint64_u *)&local_80[8] = 0;
                *(uint128_u *)&local_80[24] = 0;
                *(uint32_u *)&local_80[32] = 2;
                *(uint32_u *)&local_80[56] = 2;
                *(uint8_t *)&local_80[60] = 0;
                *(double_u *)&local_80[16] = v26;
                sub_1457b6d10(a1, ((struct s_1457b6d10_1 *)(local_80)));
                v25 = a1->f0x1b8_8;
            }
        }
        if ((v25 & 1) != 0) {
            sub_1457b6cc0(a1);
        }
        v6 = a1->f0x1ac_32;
    } else {
        v6 = 3;
    }
L_b50:
    if (v6 > 2) {
        if (a1->f0x16c_32 != 0) {
            v27 = 0;
            v28 = 0;
            do {
                sub_1416c4bf0(((struct s_1416c4bf0_0 *)(a1->f0x170_64 + v27)), v1, a1->f0x1b4_32);
                v28 = v28 + 1;
                v27 = v27 + 608;
            } while (v28 < a1->f0x16c_32);
        }
        if (a1->f0x17c_32 != 0) {
            v29 = 0;
            v30 = 0;
            do {
                sub_1416c4bf0(((struct s_1416c4bf0_0 *)(a1->f0x180_64 + v29)), v1, a1->f0x1b4_32);
                v30 = v30 + 1;
                v29 = v29 + 352;
            } while (v30 < a1->f0x17c_32);
        }
    }
L_1416c46df:
    if (a1->f0x1ac_32 != 5) {
        sub_1416c5240(a1);
        return a1->f0x1ac_32 != 6;
    }
    v31 = a1->f0x16c_32;
    if (v31 == 0) {
        v32 = 0;
    } else {
        v33 = (struct s_1416c45e0_33 *)a1->f0x170_64;
        if (v33->f0x10_32 != 5) {
            v32 = 1;
        } else {
            v34 = 0;
            v35 = ((char *)((void *)v33)) + 624;
            for (;;) {
                if ((uint64_t)v31 - 1 == v34) {
                    v34 = v31;
                    break;
                }
                v34 = v34 + 1;
                if (*(uint32_u *)v35 != 5) break;
                v35 = ((char *)(v35)) + 608;
            }
            v32 = v34 < v31;
        }
    }
    v36 = a1->f0x17c_32;
    if (v36 != 0) {
        v37 = (void *)a1->f0x180_64;
        v38 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)(v37)) + v38 + 16) != 5) {
                sub_1416c5240(a1);
                return a1->f0x1ac_32 != 6;
            }
            v38 = v38 + 352;
            if ((uint64_t)v36 * 352 == v38) break;
        }
    }
    if (v32 == 0) {
        a1->f0x1ac_32 = 6;
    }
    sub_1416c5240(a1);
    return a1->f0x1ac_32 != 6;
}

void sub_1416c4bf0(struct s_1416c4bf0_0 *a1, uint128_t a2, float a3)
{
    double v1, v2, v3, v5, v9, v10;
    uint128_t v4, v6, v11;
    float v7, v12;
    uint32_t v8;

    v1 = a1->f0xa0_f64;
    if (v1 == 0.0) {
        a1->f0xa0_64 = a2;
        v1 = as_f64((uint64_t)a2);
    }
    v2 = a1->f0x90_f64;
    v3 = a1->f0xa8_f64;
    if (v2 > 0.0) {
        v4 = v_select64x2((uint128_t)(uint64_t)-(int32_t)(0.0 < v3), insert128(a2, as_u64(f64_min_x86(as_f64((uint64_t)a2), v3)), 0, 64), a2);
        v5 = (as_f64((uint64_t)v4) - v1) / v2;
        v6 = insert128(insert128(v4, as_u64(v5), 0, 64), as_u32((float)v5), 0, 32);
    } else {
        v6 = 0x3f800000;
    }
    v7 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 32)), v6));
    if (!(1.0f > v7)) {
        v8 = 3;
    } else {
        v8 = 2;
    }
    a1->f0x10_32 = v8;
    a1->f0x14_f32 = v7;
    if (!(v3 > 0.0)) {
        a1->f0x18_32 = as_u32(a3);
        VCALL(a1, 2)(a1); return;
    }
    v9 = as_f64((uint64_t)a2) - v3;
    if (v9 >= 0.0) {
        if (a1->f0xb0_8 != 1) {
            v10 = a1->f0x98_f64;
            v11 = v_select64x2((uint128_t)(uint64_t)-(int32_t)(0.0 < v10), insert128(a2, as_u64(v9 / v10), 0, 64), u128(0x3ff0000000000000, 0x3ff0000000000000));
            v12 = v7 * as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 88)), insert128(v11, as_u32((float)as_f64((uint64_t)v11)), 0, 32)));
            a1->f0x10_32 = (uint32_t)(1.0 > as_f64((uint64_t)v11)) ^ 5;
            a1->f0x14_f32 = v12;
        } else {
            a1->f0x10_32 = 5;
        }
    }
    a1->f0x18_32 = as_u32(a3);
    VCALL(a1, 2)(a1); return;
}

void class_146627cd0::vf2()
{
    uint32_t v1, v3;
    void *v2, *v4;

    v1 = this->f0x10_32;
    if (v1 == 5 || v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)this)) + 192;
    sub_1416c5500(((struct s_140b5f6e0_0 *)(v2)));
    v3 = this->f0x10_32;
    if (v3 != 2) {
        if (v3 != 4) {
            if (v3 != 3) {
                if (v3 == 1) {
                    sub_144522310(this);
                }
            } else {
                sub_144522670(this);
            }
        } else {
            sub_144522930(this);
        }
    } else {
        sub_1416c5920(this);
    }
    v4 = (void *)this->f0x240_64;
    this->f0x210_32 = *(uint8_t *)(((char *)(v4)) + 24);
    this->f0x220_32 = *(uint8_t *)(((char *)(v4)) + 80);
    sub_1416c5600(((struct s_140b5f6e0_0 *)(v2)), this->f0x18_32); return;
}

void class_146627cf0::vf2()
{
    uint32_t v1;
    uint128_t v2, v5;
    struct s_1416c4ec0_1 *v3;
    uint64_t v4;
    uint8_t local_58[12];

    *(uint64_u *)local_58 = 0;
    *(uint32_u *)&local_58[8] = 0;
    sub_1416c4e80(((struct s_140007340_32 *)(this->f0xb8_64)), ((struct s_1401cbc20_1 *)(local_58)));
    v1 = *(uint32_u *)&local_58[8];
    if (v1 != 0) {
        v2 = this->f0x14_32;
        v3 = ((struct s_1416c4ec0_1 *)(*(ptr_u *)local_58));
        v4 = 0;
        do {
            ((__regs_t (*)(FD_ANYARGS))sub_1416c4ec0)(v2, v3,   &v5);
            *(uint32_u *)(((char *)((void *)this)) + (v4 << 3) + 204) = v5;
            v4 = v4 + 1;
            v3 = ((struct s_1416c4ec0_1 *)(((char *)((void *)v3)) + 16));
        } while (v1 != v4);
    }
    return;
}

void sub_1416c4e80(struct s_1416c4e80_0 *a1, struct s_1416c4e80_1 *a2)
{
    uint8_t v1;

    a2->f0x10_64 = 24;
    v1 = a1->f0x18_8;
    a2->f0x0_64 = (uint64_t)a1 + 28;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 25 : (uint64_t)a1 + ((uint32_t)v1 << 4) + 28) - (uint64_t)a1;
    return;
}

__regs_t sub_1416c4ec0(uint128_t a1, struct s_1416c4ec0_1 *a2)
{
    uint128_t xmm10;
    uint8_t v1;
    float v2, v8, v9, v14, v16, v20, v21, v22;
    uint128_t v3, v4, v5, v6, v7, v10, v11, v12, v13, v15, v19, v23;
    uint32_t v17;
    uint64_t v18;

    v1 = a2->f0xd_8;
    if (v1 != 0) {
        if (v1 != 1) {
            if (v1 != 2) {
                v2 = a2->f0x4_f32;
                v3 = insert128(a1, as_u32(f32_fma(a2->f0x8_f32 - v2, as_f32((uint32_t)a1), v2)), 0, 32);
            } else {
                v4 = a2->f0x4_64;
                v5 = v_fmul32x4(v4, u128(0x3e2a152d3e2a152d, 0x3e2a152d3e2a152d));
                v6 = exp2f(v5);
                v7 = v_fcmp_ole32x4(0, v_fadd32x4(v4, u128(0x42c6000042c60000, 0x42c6000042c60000))) & v_shuffle32x4(v6, as_u128(exp2f(v_shuffle32x4(v5, v5, 1, 1, 3, 3))), 0, 4, 2, 3);
                v8 = f32_fma(as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 7, 7)) - as_f32((uint32_t)v7), as_f32((uint32_t)a1), as_f32((uint32_t)v7));
                v9 = as_f32((as_u32(v8) & 0x7fffff) | 0x3f800000);
                v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v9, f32_fma(v9, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v8) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            }
        } else {
            v10 = a2->f0x4_64;
            v11 = v_fmul32x4(v10, u128(0x3851b7173851b717, 0x3851b7173851b717));
            v12 = (v11 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
            v13 = v_fcmp_olt32x4(0, v10) & v_fmuladd32x4(v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbeb08fdfbeb08fdf, 0xbeb08fdfbeb08fdf), u128(0x4001946040019460, 0x4001946040019460)), v_fadd32x4(v_sitof32x4(v_add32x4(v_lshr32x4(v11, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81))), u128(0xbfd6633dbfd6633d, 0xbfd6633dbfd6633d))), u128(0x3db1e1553db1e155, 0x3db1e1553db1e155), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v14 = f32_fma(as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 7, 7)) - as_f32((uint32_t)v13), as_f32((uint32_t)a1), as_f32((uint32_t)v13));
            if (!(v14 > 0.0f)) {
                v3 = 0;
            } else {
                v15 = exp2f(f32_fma(v14, 11.513367f, -11.513367f));
                v3 = insert128(v15, as_u32(as_f32((uint32_t)v15) * 20000.0f), 0, 32);
            }
        }
    } else {
        v16 = a2->f0x4_f32;
        v3 = insert128(a1, as_u32(f32_fma(a2->f0x8_f32 - v16, as_f32((uint32_t)a1), v16)), 0, 32);
    }
    v17 = (uint32_t)a2->f0xc_8 - 1;
    if (v17 < 4) {
        v18 = *(int32_u *)(g_146768d98 + ((uint64_t)v17 << 2)) + (uint64_t)g_146768d98;
        switch ((uint64_t)v17) {
        case 0:
            ((float (*)(FD_ANYARGS))exp2f)(as_f32((uint32_t)v3) * 0.1660964f,   &v19);
            v18 = __clobbered_rax;
            v3 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v3) + 99.0f) & v19;
            break;
        case 1:
            v20 = as_f32(((uint32_t)v3 & 0x7fffff) | 0x3f800000);
            v18 = (uint64_t)as_u32(v20);
            v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v3) + -1e-5f), insert128(xmm10, as_u32(f32_fma(v20, f32_fma(v20, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v3 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            break;
        case 2:
            v21 = as_f32((uint32_t)v3) * 5e-5f;
            v22 = as_f32((as_u32(v21) & 0x7fffff) | 0x3f800000);
            v18 = (uint64_t)as_u32(v22);
            v3 = (uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v3)) & insert128(0x3db1e155, as_u32(f32_fma(f32_fma(v22, f32_fma(v22, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v21) >> 23) - 127) + -1.6749035f), 0.08685557f, 1.0f)), 0, 32);
            break;
        case 3:
            if (!(as_f32((uint32_t)v3) > 0.0f)) {
                v3 = 0;
            } else {
                ((float (*)(FD_ANYARGS))exp2f)(f32_fma(as_f32((uint32_t)v3), 11.513367f, -11.513367f),   &v23);
                v18 = __clobbered_rax;
                v3 = insert128(v23, as_u32(as_f32((uint32_t)v23) * 20000.0f), 0, 32);
            }
            break;
        default:
            __unreachable();
        }
    } else {
        v18 = v17;
    }
    return __regs(  v18,   v3);
}

void sub_1416c5240(struct s_1416c5240_0 *a1)
{
    uint32_t v1, v6, v12, v17, v19;
    uint64_t v2, v4, v7, v8, v11, v13, v16, v18, v20;
    void *v3, *v5;
    struct class_146627e80 *v9;
    uint128_t v10, v14;
    struct s_1416c5240_33 *v15;
    uint8_t local_e8[40];
    uint8_t local_c0[8];

    *(uint32_u *)local_c0 = 19;
    v1 = a1->f0x17c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x180_64;
        v4 = 0;
        v2 = 0;
        v5 = ((char *)(v3)) + 200;
        do {
            v6 = *(uint32_u *)(((char *)(v3)) + v4 * 352 + 196);
            if (v6 == 0) goto continue_b6;
            v7 = 0;
            do {
                v8 = v7 + 1;
                *(uint64_u *)(local_e8 + ((uint64_t)(uint32_t)((uint32_t)v2 + v7) << 3) + 48) = *(uint64_u *)(((char *)(v5)) + (v7 << 3));
                v7 = v8;
            } while (v6 != v7);
            v2 = (uint32_t)v2 + (uint32_t)v8;
        continue_b6:
            v4 = v4 + 1;
            v5 = ((char *)(v5)) + 352;
        } while (v4 != v1);
    }
    v9 = (struct class_146627e80 *)a1->f0xe0_64;
    ((uint64_t (*)(FD_ANYARGS))class_146627e80__vf43)(v9,   &v10);
    v11 = (uint64_t)local_e8 + ((uint64_t)(uint32_t)v2 << 3);
    *(uint32_u *)(v11 + 48) = 0x9b16a849;
    *(float_u *)(v11 + 52) = (float)as_f64((uint64_t)v10);
    v12 = *(uint32_u *)(*(uint64_u *)&g_14ab73228 + 9660);
    v13 = (uint64_t)local_e8 + ((uint64_t)(uint32_t)(v2 + 1) << 3);
    *(uint32_u *)(v13 + 48) = 0xb72dea40;
    *(uint32_u *)(v13 + 52) = v12;
    ((uint128_t (*)(FD_ANYARGS))sub_1416c5410)(  &v14);
    v15 = ((struct s_1416c5240_33 *)(*(ptr_u *)&g_14ab73228));
    v16 = (uint64_t)local_e8 + ((uint64_t)(uint32_t)(v2 + 2) << 3);
    *(uint32_u *)(v16 + 48) = 0xab9d2aac;
    *(uint32_u *)(v16 + 52) = v14;
    v17 = v15->f0x268_32;
    v18 = (uint64_t)local_e8 + ((uint64_t)(uint32_t)(v2 + 3) << 3);
    *(uint32_u *)(v18 + 48) = 0xbca70c3b;
    *(uint32_u *)(v18 + 52) = v17;
    v19 = v15->f0x31a0_32;
    *(uint32_u *)&local_c0[4] = (uint32_t)v2 + 5;
    v20 = (uint64_t)local_e8 + ((uint64_t)(uint32_t)(v2 + 4) << 3);
    *(uint32_u *)(v20 + 48) = 0x6d902188;
    *(uint32_u *)(v20 + 52) = v19;
    sub_1450e5ab0(((struct s_1406ab8d0_32 *)(a1)), ((struct s_140001550_33 *)(local_c0)));
    return;
}

uint64_t class_146627e80__vf43(struct class_146627e80 *self)
{
    void *v1;
    uint128_t v2;

    v1 = (void *)sub_144e385d0(self->f0x5f4_16);
    if (v1 != NULL) {
        v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_1416c53a0)(v1,   &v2);
        if (as_f64((uint64_t)v2) > 0.0) {
            return (uint64_t)v1;
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_1416c53a0(void *a1)
{
    return sub_1416c53c0(((struct s_140bf2610_0 *)(((char *)(a1)) + 8)), *(double_u *)a1 * 1000.0);
}

double sub_1416c53c0(struct s_1416c53c0_0 *a1, double a2)
{
    uint8_t local_30[32];

    *(uint128_u *)&local_30[8] = 0;
    *(uint64_u *)&local_30[24] = 0;
    sub_140d2a850(a1, f64_fma(a1->f0x420_f64, -1000.0, a2) * 0.001, ((struct s_140d2a850_2 *)(local_30)));
    return *(double_u *)&local_30[16];
}

uint128_t sub_1416c5410(void)
{
    struct s_1416c5410_32 *v1;
    struct s_1416c5410_33 *v2;
    uint16_t v3;
    struct s_1416c5410_34 *v4;
    struct s_144e40a00_0 *v5;
    uint128_t v6, v7, v8, v9;
    float v10, v11;
    uint128_t local_28;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1416c5410_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x10_32;
    v4 = (struct s_1416c5410_34 *)v2->f0x898_64;
    if (((v4 == NULL) | (((uint8_t)v3 & 0x20) == 0)) == 1) {
        if (!((v3 >> 11) & 1)) {
            return 0;
        }
        v4 = (struct s_1416c5410_34 *)v2->f0x8e8_64;
        if (v4 == NULL) {
            return 0;
        }
    }
    v5 = (struct s_144e40a00_0 *)sub_1450bb780(v4->f0x9c_32);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        sub_144e40a00(v5, &local_28);
        v7 = local_28;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        v6 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
    }
    return v6;
}

int32_t sub_1416c5500(struct s_1416c5500_0 *a1)
{
    uint64_t v1;

    *(v256_u *)(((char *)((void *)a1)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_140b5f7f0(((char *)((void *)a1)) + 256);
    sub_1416c55e0(((struct s_1416c55e0_0 *)(((char *)((void *)a1)) + 272)));
    sub_1416c55e0(((struct s_1416c55e0_0 *)(((char *)((void *)a1)) + 288)));
    a1->f0x134_32 = 0;
    v1 = a1->f0x138_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x138_64 = 0;
    a1->f0x130_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 320) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 328) = 0x3f35c28f00000000;
    a1->f0x150_32 = 0;
    a1->f0x154_64 = 0x3f8000003f800000;
    a1->f0x15c_64 = 0x3f35c28f;
    *(uint64_u *)(((char *)((void *)a1)) + 356) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 364) = 0x3f800000;
    return 0;
}

double sub_1416c55e0(struct s_1416c55e0_0 *a1)
{
    a1->f0x4_64 = 0x3f35c28f00000000;
    a1->f0xc_16 = 0x5dc0;
    a1->f0x0_32 = 10;
    return 0.0003320311661809683;
}

void sub_1416c5600(struct s_1416c5600_0 *a1, float a2)
{
    float v1, v2, v4, v5, v6, v8, v9, v10;
    uint128_t v3, v7, v12, v13, v15, v20, v21;
    uint32_t v11;
    void *v14, *v17, *v18, *v19;
    uint64_t v16;

    if (a2 == 1.0f) {
        return;
    }
    v1 = a1->f0x114_f32;
    v2 = a1->f0x124_f32;
    v3 = exp2f(v1 * 0.1660964f);
    v4 = a2 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1 + 99.0f), insert128(v3, as_u32(as_f32((uint32_t)v3) + -1.0f), 0, 32), 0xbf800000));
    v5 = v4 + 1.0f;
    v6 = as_f32((as_u32(v5) & 0x7fffff) | 0x3f800000);
    a1->f0x114_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 0.99999f + v4), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v6, f32_fma(v6, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v5) >> 23) - 127))), 0, 32), 0xc2c80000);
    v7 = exp2f(v2 * 0.1660964f);
    v8 = a2 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2 + 99.0f), insert128(v7, as_u32(as_f32((uint32_t)v7) + -1.0f), 0, 32), 0xbf800000));
    v9 = v8 + 1.0f;
    v10 = as_f32((as_u32(v9) & 0x7fffff) | 0x3f800000);
    a1->f0x124_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 0.99999f + v8), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v10, f32_fma(v10, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v9) >> 23) - 127))), 0, 32), 0xc2c80000);
    v11 = a1->f0x134_32;
    if (v11 == 0) {
        v12 = (uint128_t)as_u32(a2);
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    } else {
        v14 = (void *)a1->f0x138_64;
        v15 = (uint128_t)as_u32(a2);
        v13 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            v18 = ((char *)(v17)) + 4;
            *(uint64_u *)v18 = v_fmul32x4((uint128_t)*(uint64_u *)v18, v13);
            v19 = ((char *)(v17)) + 12;
            *(float_u *)v19 = a2 * *(float_u *)v19;
            v16 = v16 + 16;
        } while ((uint64_t)v11 << 4 != v16);
    }
    a1->f0x140_f32 = f32_fma(a2, -1.0f + a1->f0x140_f32, 1.0f);
    v20 = a1->f0x164_64;
    v21 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)a1->f0x154_64);
    a1->f0x144_64 = v_fmul32x4((uint128_t)a1->f0x144_64, v13);
    a1->f0x14c_f32 = f32_fma(a2, -0.71f + a1->f0x14c_f32, 0.71f);
    a1->f0x154_64 = v_fmuladd32x4(v13, v21, u128(0x3f8000003f800000, 0x3f8000003f800000));
    a1->f0x15c_f32 = f32_fma(a2, -0.71f + a1->f0x15c_f32, 0.71f);
    a1->f0x164_64 = v_fmuladd32x4(v13, v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v20), u128(0x3f8000003f800000, 0x3f8000003f800000));
    a1->f0x16c_f32 = f32_fma(a2, -1.0f + a1->f0x16c_f32, 1.0f);
    return;
}

uint128_t sub_1416c5920(struct class_146627cd0 *a1)
{
    struct s_1416c5920_32 *v1, *v19, *v20;
    float v2, v3, v6, v7, v9, v10, v11, v13, v14, v15, v16, v17, v18, v22, v23, v24, v26, v27, v28, v29,
        v30, v31, v32, v55, v56, v59, v60;
    uint128_t v4, v5, v33, v34, v35, v36, v46, v47, v48, v49, v50, v51, v52, v53, v54, v57, v58;
    uint16_t v8, v12, v21, v25;
    uint32_t v37, v38, v40, v42, v43;
    uint64_t v39, v44;
    void *v41, *v45;

    v1 = (struct s_1416c5920_32 *)a1->f0x240_64;
    v2 = v1->f0x4_f32;
    v3 = v1->f0x8_f32;
    v4 = exp2f(0.1660964f * v2);
    v5 = exp2f(0.1660964f * v3);
    v6 = a1->f0x14_f32;
    v7 = as_f32(-(int32_t)(0.0f <= 99.0f + v2) & (uint32_t)v4);
    a1->f0x200_f32 = f32_fma(v6, as_f32(-(int32_t)(0.0f <= 99.0f + v3) & (uint32_t)v5) - v7, v7);
    v8 = v1->f0xc_16;
    if (v8 == 0) {
        v9 = 0.0f;
    } else {
        v10 = 5e-5f * (float)(int32_t)(uint32_t)v8;
        v11 = as_f32((as_u32(v10) & 0x7fffff) | 0x3f800000);
        v9 = f32_fma(0.08685557f, f32_fma(-v11, f32_fma(v11, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v10) >> 23) - 127)), 1.0f);
    }
    v12 = v1->f0xe_16;
    if (v12 == 0) {
        v13 = 0.0f;
    } else {
        v14 = 5e-5f * (float)(int32_t)(uint32_t)v12;
        v15 = as_f32((as_u32(v14) & 0x7fffff) | 0x3f800000);
        v13 = f32_fma(0.08685557f, f32_fma(-v15, f32_fma(v15, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v14) >> 23) - 127)), 1.0f);
    }
    v16 = f32_fma(v6, v13 - v9, v9);
    a1->f0x204_f32 = v16;
    a1->f0x208_f32 = v16;
    v17 = v1->f0x10_f32;
    v18 = v1->f0x14_f32;
    if (f32_lessgreater(v17, 0.71f) || f32_unordered(v17, 0.71f) || v18 != 0.71f) {
        a1->f0x20c_f32 = f32_fma(v6, v18 - v17, v17);
    }
    sub_1416c5ed0(v6, ((struct s_1416c5ed0_1 *)(((char *)((void *)a1)) + 464)), v1->f0x1a_16, v1->f0x1c_16, v1->f0x20_32, v1->f0x24_32, v1->f0x28_32, v1->f0x2c_32);
    v19 = (struct s_1416c5920_32 *)a1->f0x240_64;
    sub_1416c5ed0(a1->f0x14_32, ((struct s_1416c5ed0_1 *)(((char *)((void *)a1)) + 480)), v19->f0x30_16, v19->f0x32_16, v19->f0x34_32, v19->f0x38_32, v19->f0x3c_32, v19->f0x40_32);
    v20 = (struct s_1416c5920_32 *)a1->f0x240_64;
    v21 = v20->f0x44_16;
    if (v21 == 0) {
        v22 = 0.0f;
    } else {
        v23 = 5e-5f * (float)(int32_t)(uint32_t)v21;
        v24 = as_f32((as_u32(v23) & 0x7fffff) | 0x3f800000);
        v22 = f32_fma(0.08685557f, f32_fma(-v24, f32_fma(v24, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v23) >> 23) - 127)), 1.0f);
    }
    v25 = v20->f0x46_16;
    if (v25 == 0) {
        v26 = 0.0f;
    } else {
        v27 = 5e-5f * (float)(int32_t)(uint32_t)v25;
        v28 = as_f32((as_u32(v27) & 0x7fffff) | 0x3f800000);
        v26 = f32_fma(f32_fma(-v28, f32_fma(v28, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v27) >> 23) - 127)), 0.08685557f, 1.0f);
    }
    v29 = a1->f0x14_f32;
    v30 = f32_fma(v29, v26 - v22, v22);
    a1->f0x214_f32 = v30;
    a1->f0x218_f32 = v30;
    v31 = v20->f0x48_f32;
    v32 = v20->f0x4c_f32;
    if (f32_lessgreater(v31, 0.71f) || f32_unordered(v31, 0.71f) || v32 != 0.71f) {
        a1->f0x21c_f32 = f32_fma(v29, v32 - v31, v31);
    }
    v33 = v20->f0x54_64;
    v34 = v_fmul32x4(v33, u128(0x3e2a152d3e2a152d, 0x3e2a152d3e2a152d));
    v35 = exp2f(v34);
    v36 = v_fcmp_ole32x4(0, v_fadd32x4(v33, u128(0x42c6000042c60000, 0x42c6000042c60000))) & v_shuffle32x4(v35, as_u128(exp2f(v_shuffle32x4(v34, v34, 1, 1, 3, 3))), 0, 4, 2, 3);
    a1->f0x22c_f32 = f32_fma(v29, as_f32((uint32_t)v_shuffle32x4(v36, v36, 1, 1, 7, 7)) - as_f32((uint32_t)v36), as_f32((uint32_t)v36));
    v37 = a1->f0x25c_32;
    if (v37 == -1) {
        return v36;
    }
    v38 = a1->f0x1f4_32;
    if (v38 != a1->f0x1f0_32) {
        v39 = v38;
        v40 = v37;
        v41 = (void *)a1->f0x1f8_64;
    } else {
        v42 = (v38 > 1 ? v38 >> 1 : 1) + v38;
        v41 = (void *)sub_144d9c140(4, (uint64_t)v42 << 4);
        v43 = a1->f0x1f4_32;
        if (v43 != 0) {
            memcpy(v41, ((void *)(a1->f0x1f8_64)), (uint64_t)v43 << 4);
        }
        v44 = a1->f0x1f8_64;
        if (v44 != 0) {
            sub_144d9c130(v44);
        }
        a1->f0x1f8_64 = (uint64_t)v41;
        a1->f0x1f0_32 = v42;
        v39 = a1->f0x1f4_32;
        v40 = a1->f0x25c_32;
        v20 = (struct s_1416c5920_32 *)a1->f0x240_64;
        v29 = a1->f0x14_f32;
    }
    a1->f0x1f4_32 = v39 + 1;
    v45 = ((char *)(v41)) + ((uint64_t)(uint32_t)v39 << 4);
    *(uint32_u *)v45 = v40;
    v46 = v20->f0x60_32;
    v47 = v_shuffle32x4((uint128_t)v20->f0x5c_32, (uint128_t)v20->f0x64_32, 0, 4, 2, 3);
    v48 = v_fmul32x4(v47, u128(0x3e2a152d3e2a152d, 0x3e2a152d3e2a152d));
    v49 = exp2f(v48);
    v50 = exp2f(v_shuffle32x4(v48, v48, 1, 1, 3, 3));
    v51 = v_shuffle32x4(v46, (uint128_t)v20->f0x68_32, 0, 4, 2, 3);
    v52 = v_fcmp_ole32x4(0, v_fadd32x4(v47, u128(0x42c6000042c60000, 0x42c6000042c60000))) & v_shuffle32x4(v49, v50, 0, 4, 2, 3);
    v53 = v_fmul32x4(v51, u128(0x3e2a152d3e2a152d, 0x3e2a152d3e2a152d));
    v54 = exp2f(v53);
    *(uint64_u *)(((char *)(v45)) + 4) = v_fmuladd32x4(v_fsub32x4(v_fcmp_ole32x4(0, v_fadd32x4(v51, u128(0x42c6000042c60000, 0x42c6000042c60000))) & v_shuffle32x4(v54, as_u128(exp2f(v_shuffle32x4(v53, v53, 1, 1, 3, 3))), 0, 4, 2, 3), v52), v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0), v52);
    v55 = v20->f0x6c_f32;
    v56 = v20->f0x70_f32;
    v57 = exp2f(0.1660964f * v55);
    v58 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= 99.0f + v56) & as_u128(exp2f(0.1660964f * v56));
    v59 = as_f32(-(int32_t)(0.0f <= 99.0f + v55) & (uint32_t)v57);
    v60 = f32_fma(v29, as_f32((uint32_t)v58) - v59, v59);
    *(float_u *)(((char *)(v45)) + 12) = v60;
    return insert128(v58, as_u32(v60), 0, 32);
}

void sub_1416c5ed0(float a1, struct s_1416c5ed0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint128_t xmm14;
    uint32_t v1, v2;
    float v3, v4, v9, v15, v16;
    uint128_t v5, v6, v7, v8, v11, v12, v13, v14;
    uint16_t v10;

    v1 = a5;
    v2 = a6;
    v3 = as_f32(a7);
    v4 = as_f32(a8);
    if (a3 == 0x5dc0 && a4 == 0x5dc0) {
        return;
    }
    v5 = insert128((uint128_t)a4, a3, 32, 32);
    v6 = v_fmul32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v5) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), u128(0x3851b7173851b717, 0x3851b7173851b717));
    v7 = (v6 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v8 = ~v_eq32x4(v5, 0) & v_fmuladd32x4(v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbeb08fdfbeb08fdf, 0xbeb08fdfbeb08fdf), u128(0x4001946040019460, 0x4001946040019460)), v_fadd32x4(v_sitof32x4(v_add32x4(v_lshr32x4(v6, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81))), u128(0xbfd6633dbfd6633d, 0xbfd6633dbfd6633d))), u128(0x3db1e1553db1e155, 0x3db1e1553db1e155), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = f32_fma(a1, as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))), as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3)));
    if (!(v9 > 0.0f)) {
        v10 = 0;
    } else {
        v10 = f32_to_i32_trunc(as_f32((uint32_t)as_u128(exp2f(f32_fma(v9, 11.513367f, -11.513367f)))) * 20000.0f);
    }
    v11 = v_shuffle32x4((uint128_t)v2, (uint128_t)v1, 0, 4, 2, 3);
    a2->f0xc_16 = v10;
    v12 = v_fmul32x4(v11, u128(0x3e2a152d3e2a152d, 0x3e2a152d3e2a152d));
    v13 = exp2f(v12);
    v14 = v_fcmp_ole32x4(0, v_fadd32x4(v11, u128(0x42c6000042c60000, 0x42c6000042c60000))) & v_shuffle32x4(v13, as_u128(exp2f(v_shuffle32x4(v12, v12, 1, 1, 3, 3))), 0, 4, 2, 3);
    v15 = f32_fma(a1, as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))), as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 7, 7)));
    v16 = as_f32((as_u32(v15) & 0x7fffff) | 0x3f800000);
    a2->f0x4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15 + -1e-5f), insert128(xmm14, as_u32(f32_fma(v16, f32_fma(v16, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v15) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    a2->f0x8_f32 = f32_fma(a1, v4 - v3, v3);
    return;
}
