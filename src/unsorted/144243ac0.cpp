#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144243ac0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005570.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/14030ad90.h"
#include "unsorted/14066ecb0.h"
#include "unsorted/1408e9f90.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/140e4dbe0.h"
#include "unsorted/1411c53b0.h"
#include "unsorted/141484d20.h"
#include "unsorted/1419a1760.h"
#include "unsorted/141b72860.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144edc640.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/145360260.h"
#include "unsorted/1454a7930.h"
#include "unsorted/1457a21c0.h"
#include "unsorted/1457a73c0.h"

struct class_1465b9b10 *class_1465b9b10::deleting_dtor(uint32_t a2)
{
    struct s_1452e2b10_0 *v1;
    struct s_1452e2b10_0 *v2;
    struct s_144243ac0_32 *v3;
    uint32_t v4, v5, v6;
    uint64_t v7, v8, v9;
    bool v10;

    this->vt = ((struct class_1465b9b10_vtbl *)((void *)&g_1465b9b10));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 432)))->dtor();
    ((struct class_146641680 *)((struct class_146641680 *)((uint64_t)this + 288)))->dtor();
    ((struct class_146641580 *)((struct class_146641580 *)((uint64_t)this + 208)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 176)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 128)))->dtor();
    v1 = (struct s_1452e2b10_0 *)this->f0x78_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x70_16);
    }
    this->f0x78_64 = 0;
    v2 = (struct s_1452e2b10_0 *)this->f0x68_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, this->f0x60_16);
    }
    this->f0x68_64 = 0;
    ((struct class_1465be730 *)((struct class_1465be730 *)this))->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v4 = ((uint64_t)this - v3->f0x0_64) / v3->f0x8_32;
    v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
    v7 = v3->f0x20_64;
    v3->f0x10_32 = v3->f0x10_32 - 1;
    v8 = v6 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v8 << 2)) = ((uint32_t)v7 & 0x1ffff) | (v6 & 0xfffe0000);
        v9 = v3->f0x20_64;
        v10 = v7 == v9;
        v3->f0x20_64 = v10 ? ((v7 & 0xffffffff00000000) | v8) + 0x100000000 : v9;
        if (v7 != v9) {
            v7 = v10 ? v7 : v9;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, this);
    }
    return this;
}

int8_t sub_144243c10(struct class_146646e80 *a1, struct s_144243cc0_0 *a2, void *a3)
{
    uint32_t v1;
    uint128_t local_18;

    v1 = a1->f0x1c_32;
    local_18 = *(uint128_t *)a3;
    return sub_144243cc0(a2, &local_18, v1);
}

int32_t sub_144243c40(struct class_1465be730 *a1, struct s_144243c40_1 *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_144243c40_32 *v3;
    float v4;
    uint128_t v5;

    if ((a2->f0x34_8 & 1) != 0) {
        v1 = VCALL(a2, 58)(a2);
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v1 != 0) {
            v3 = (struct s_144243c40_32 *)sub_144edc640(a2->f0x9c_32);
            if (v3 != NULL && (v3->f0x14_8 & 4) != 0) {
                v4 = *(float_u *)(a1->f0x48_64 + ((uint64_t)(a2->f0x30_8 == 2) << 2) + 32);
                ((void (*)(FD_ANYARGS))sub_145360260)(v3, 0, 0,   &v5);
                v2 = (rsi & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v5) >= v4);
            }
        }
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_144243cc0(struct s_144243cc0_0 *a1, void *a2, float a3)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17;
    void *v2;
    uint64_t v3, v11;
    float v4;
    uint128_t local_48;

    v1 = *(uint128_t *)a2;
    v2 = ((char *)((void *)a1)) + 32;
    v3 = (a1->f0x29c_8 & 2) == 0 ? (uint64_t)v2 : (uint64_t)a1 + 208;
    v4 = a3 * 0.008726646f * *(float_u *)(v3 + 80);
    v5 = *(uint128_t *)(v3 + 48);
    v6 = v_fsub32x4(v1, v5);
    v7 = v_sub16x8(v1, v5);
    local_48 = v7;
    v8 = v_shuffle32x4(v6, v7, 0, 1, 2, 7);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
    v11 = VCALL(a1, 6)(a1, v2, v6);
    v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = cosf(v4);
    v16 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v14) & v_fmul32x4(rsqrtps(v14), v10), *(uint128_u *)v11), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) >= as_f32((uint32_t)v15);
}

void class_1465be730::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v7, v8, v11, v12;
    struct s_1452e2b10_0 *v10;

    this->vt = ((struct class_1465be730_vtbl *)((void *)&g_1465be730));
    sub_141484dd0(((struct s_140007f80_0 *)(this)));
    v1 = this->f0x20_32;
    v2 = (void *)this->f0x28_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 != v6) {
        v8 = v7 + 16;
        do {
            sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)(v2)) + 8 + v8)), 5);
            if (v4 == v3) {
                v9 = v3;
                goto continue_b16;
            }
            v9 = v4 + 1;
            for (;;) {
                if (v9 >= v3) {
                    if (v9 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf)))) goto continue_b16;
                v9 = v9 + 1;
            }
            v9 = v3;
        continue_b16:
            v8 = (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf) * 24 + 16;
            v4 = v9;
        } while (v8 != v6 + 16);
    }
    v10 = (struct s_1452e2b10_0 *)this->f0x58_64;
    if (v10 != NULL) {
        sub_1452e2b10(v10, this->f0x50_16);
    }
    this->f0x58_64 = 0;
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 32)));
    v11 = this->f0x28_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v12 = this->f0x18_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

struct class_1465be730 *class_1465be730::deleting_dtor_2(uint32_t a2)
{
    struct s_144243f20_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}
