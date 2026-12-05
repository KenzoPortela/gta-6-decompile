#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141786dd0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/140007d70.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140017050.h"
#include "unsorted/1400552e0.h"
#include "unsorted/140127220.h"
#include "unsorted/140260530.h"
#include "unsorted/140465670.h"
#include "unsorted/140ad6430.h"
#include "unsorted/1414e43a0.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144d9d8a0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144e7daf0.h"
#include "unsorted/144e7de70.h"
#include "unsorted/144ea5f40.h"
#include "unsorted/144ea6040.h"
#include "unsorted/14526a650.h"
#include "unsorted/1457c0dc0.h"

void class_1461d7e60::vf33()
{
    struct class_1461d96f0 *v1, *v2, *v11;
    uint128_t v3, v4, v6, v7, v8, v9;
    uint64_t v5, v12, v15;
    uint32_t v10, v13, v14;
    void *v16, *v17;
    uint8_t local_50[8];
    uint128_t local_48;

    if ((uint8_t)sub_144d9d7a0(this->f0x74_16, this->f0x76_16) == 0) {
        v1 = (struct class_1461d96f0 *)this->f0x68_64;
        if (v1 == NULL) {
            return;
        }
        ((struct class_1461d9250 *)((struct class_1461d9250 *)v1))->vf1(); return;
    }
    v2 = (struct class_1461d96f0 *)this->f0x68_64;
    if (v2->f0x3d7_8 != 1) {
        v1 = (struct class_1461d96f0 *)this->f0x68_64;
        if (v1 == NULL) {
            return;
        }
        ((struct class_1461d9250 *)((struct class_1461d9250 *)v1))->vf1(); return;
    }
    ((struct class_1461d96f0 *)(v2))->vf8(&local_48);
    ((uint128_t (*)(FD_ANYARGS))sub_144e7daf0)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))), (__clobbered_rdx & 0xffffffffffffff00) | 1, 0,   &v3);
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_48,   &v4);
    if (!(as_f32((uint32_t)v3) * as_f32((uint32_t)v3) > as_f32((uint32_t)v4))) {
        v1 = (struct class_1461d96f0 *)this->f0x68_64;
        if (v1 == NULL) {
            return;
        }
        ((struct class_1461d9250 *)((struct class_1461d9250 *)v1))->vf1(); return;
    }
    v5 = this->f0x7c_64;
    v6 = this->f0x78_32;
    v7 = v_fsub32x4(local_48, v_shuffle32x4(v_shuffle32x4(insert128(v6, v5, 64, 64), (uint128_t)v5, 0, 2, 5, 7), v6, 0, 1, 2, 4));
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (!(25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))))) {
        v1 = (struct class_1461d96f0 *)this->f0x68_64;
        if (v1 == NULL) {
            return;
        }
        ((struct class_1461d9250 *)((struct class_1461d9250 *)v1))->vf1(); return;
    }
    v10 = this->f0x74_32;
    v11 = (struct class_1461d96f0 *)this->f0x68_64;
    sub_1414e48c0(local_50, v10);
    v12 = *(uint64_u *)local_50;
    sub_144d9d8a0((uint16_t)(v10 >> 16), local_50);
    v13 = *(uint32_u *)local_50;
    sub_141786f80(v11, 1);
    this->f0x68_64 = 0;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1475a0ad0)));
    v14 = *(uint32_u *)&g_1475a0ac4;
    if (v14 == *(uint32_u *)&g_1475a0ac0) {
        sub_1457c0dc0((v14 > 1 ? v14 >> 1 : 1) + v14);
        v15 = *(uint32_u *)&g_1475a0ac4;
    } else {
        v15 = v14;
    }
    v16 = *(ptr_u *)&g_1475a0ac8;
    *(uint32_u *)&g_1475a0ac4 = v15 + 1;
    if (v16 != NULL) {
        v17 = ((char *)(v16)) + ((uint64_t)(uint32_t)v15 << 5);
        *(ptr_u *)v17 = v11;
        *(uint32_u *)(((char *)(v17)) + 8) = v3;
        *(uint64_u *)(((char *)(v17)) + 16) = v12;
        *(uint32_u *)(((char *)(v17)) + 24) = v13;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475a0ad0)));
    v1 = (struct class_1461d96f0 *)this->f0x68_64;
    if (v1 == NULL) {
        return;
    }
    ((struct class_1461d9250 *)((struct class_1461d9250 *)v1))->vf1(); return;
}

void class_1461d9250::vf1()
{
    sub_1402629a0(((struct class_1461d94a0 *)(this)), 0xffffffff); return;
}

uint64_t sub_141786f80(struct class_1461d96f0 *a1, uint8_t a2)
{
    void *v1, *v8, *v11, *v20;
    uint32_t v2, v5, v6, v9, v23, v25, v27;
    uint8_t v3;
    uint64_t v4, v10, v13, v18, v22;
    bool v7, v24, v29, v33;
    struct s_141786f80_32 *v12;
    struct s_141786f80_33 *v14;
    uint16_t v15;
    struct s_14526a650_0 *v16;
    struct s_141786f80_34 *v17;
    uint128_t v19;
    struct s_141786f80_35 *v21;
    int64_t v26, v28, v30, v31, v32;
    uint8_t local_58[16];

    v1 = ((char *)((void *)a1)) + 1008;
    v2 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1));
    v3 = (~(uint8_t)v2 & 7) != 0;
    v4 = ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    if (v3 == a2) {
        return v4;
    }
    if (a2 == 0) {
        *(uint128_t *)v1 = 0;
        a1->f0x404_32 = 0;
    } else {
        v5 = a1->f0x320_32;
        for (;;) {
            if ((v5 & 0x10000ff) == 0) {
                v6 = a1->f0x320_32;
                v7 = v5 == v6;
                a1->f0x320_32 = v7 ? v5 | 0x1000000 : v6;
                if (v5 != v6) {
                    v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                    continue;
                }
                v8 = *(ptr_u *)&g_14ab73aa0;
                v9 = *(uint32_u *)&g_14ab73a8c;
                v10 = 824;
                do {
                    v11 = ((char *)((void *)a1)) + v10;
                    v12 = (struct s_141786f80_32 *)sub_144da31b0(((struct s_140837590_37 *)(v11)));
                    if (v12 == NULL) goto continue_14178715f;
                    v13 = *(uint64_u *)(((char *)(v8)) + (uint64_t)v12->f0x7e_8 * 0x8ad0 + 0x8ac0) + v12->f0xd4_16 * v9 + 1594;
                    *(uint8_t *)v13 = *(uint8_t *)v13 | 0x20;
                    v14 = (struct s_141786f80_33 *)sub_144da31b0(((struct s_140837590_37 *)(v11)));
                    v15 = v14->f0xd4_16;
                    if (v15 == 0xffff) {
                        v16 = NULL;
                    } else {
                        v16 = (struct s_14526a650_0 *)(v15 * v9 + *(uint64_u *)(((char *)(v8)) + (uint64_t)v14->f0x7e_8 * 0x8ad0 + 0x8ac0));
                    }
                    sub_14526a650(v16);
                    v17 = (struct s_141786f80_34 *)sub_144da31b0(((struct s_140837590_37 *)(v11)));
                    v18 = *(uint64_u *)(((char *)(v8)) + (uint64_t)v17->f0x7e_8 * 0x8ad0 + 0x8ac0) + v17->f0xd4_16 * v9 + 1594;
                    *(uint8_t *)v18 = *(uint8_t *)v18 | 4;
                continue_14178715f:
                    v10 = v10 + 8;
                } while (v10 != 896);
                a1->vt->vf8(a1, local_58);
                *(uint128_t *)v1 = *(uint128_t *)local_58;
                ((uint128_t (*)(FD_ANYARGS))sub_144e7daf0)(a1->f0x3e8_64, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)((a1->f0x38c_32 & 0xfffffffb) != 0), 0,   &v19);
                a1->f0x404_32 = v19;
                v20 = (void *)a1->vt->vf28__purecall(a1);
                if (v20 != NULL) {
                    v21 = (struct s_141786f80_35 *)sub_144e7de70(v20);
                    if (v21 != NULL) {
                        a1->f0x400_32 = v21->f0x1c_32;
                    }
                }
                a1->f0x3e8_64 = 0;
                v4 = ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 800)))));
                break;
            }
            v22 = v5;
            v23 = a1->f0x320_32;
            v24 = v5 == v23;
            a1->f0x320_32 = v24 ? v5 + 0x10000 : v23;
            if (v5 != v23) {
                v5 = v24 ? v22 : (uint64_t)v23;
                continue;
            }
            v25 = ((uint32_t)a1->f0x330_64 >> 7) & 0xffffff;
            v26 = a1->f0x330_64;
            v27 = v25;
            while (v27 != 0) {
                if (v26 < 4294967296) {
                    pause();
                    v26 = a1->f0x330_64;
                } else {
                    v28 = a1->f0x330_64;
                    v29 = v26 == v28;
                    a1->f0x330_64 = v29 ? v26 + -4294967296 : v28;
                    v30 = v29 ? v26 : v28;
                    if (v26 == v30) goto L_b18;
                    v26 = v30;
                }
                v27 = v27 - 1;
            }
            v31 = a1->f0x330_64;
            do {
                *(uint64_u *)local_58 = v31;
                for (; v31 <= 4294967295; v31 = *(uint64_u *)local_58) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 816, 1, local_58) != 0) goto L_b18;
                }
                v32 = a1->f0x330_64;
                v33 = v31 == v32;
                a1->f0x330_64 = v33 ? v31 + -4294967296 : v32;
                v31 = v33 ? v31 : v32;
            } while (*(uint64_u *)local_58 != (uint64_t)v31);
        L_b18:
            v5 = v22;
        }
    }
    return v4;
}
