#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144259060.h"
#include "unsorted/140001000.h"
#include "unsorted/140005570.h"
#include "unsorted/140007980.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14030ad90.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/140e4dbe0.h"
#include "unsorted/141484d20.h"
#include "unsorted/14196f770.h"
#include "unsorted/1419a1760.h"
#include "unsorted/141de0c30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1454a7930.h"

struct class_1465ba440 *class_1465ba440::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_144259060_32 *v12;
    uint32_t v13, v14, v15;
    uint64_t v16, v17, v18;
    bool v19;

    this->vt = ((struct class_1465ba440_vtbl *)((void *)&g_1465ba440));
    v1 = (struct s_1450cb0e0_0 *)this->f0x2f8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 760);
    }
    this->f0x2f8_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x2f0_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 752);
    }
    this->f0x2f0_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)this->f0x288_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 648);
    }
    this->f0x288_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)this->f0x280_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)this)) + 640);
    }
    this->f0x280_64 = 0;
    v5 = (struct s_1450cb0e0_0 *)this->f0x278_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)this)) + 632);
    }
    this->f0x278_64 = 0;
    v6 = (struct s_1450cb0e0_0 *)this->f0x270_64;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, ((char *)((void *)this)) + 624);
    }
    this->f0x270_64 = 0;
    v7 = (struct s_1450cb0e0_0 *)this->f0x268_64;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, ((char *)((void *)this)) + 616);
    }
    this->f0x268_64 = 0;
    v8 = (struct s_1450cb0e0_0 *)this->f0x260_64;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, ((char *)((void *)this)) + 608);
    }
    this->f0x260_64 = 0;
    v9 = (struct s_1450cb0e0_0 *)this->f0x258_64;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, ((char *)((void *)this)) + 600);
    }
    this->f0x258_64 = 0;
    v10 = (struct s_1450cb0e0_0 *)this->f0x250_64;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, ((char *)((void *)this)) + 592);
    }
    this->f0x250_64 = 0;
    v11 = (struct s_1450cb0e0_0 *)this->f0x248_64;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, ((char *)((void *)this)) + 584);
    }
    this->f0x248_64 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 304)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 272)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 240)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 208)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 176)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 144)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 96)))->dtor();
    ((struct class_1465bf0d0 *)((struct class_1465bf0d0 *)this))->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v13 = ((uint64_t)this - v12->f0x0_64) / v12->f0x8_32;
    v14 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
    v15 = v14 < 0xfffe0000 ? v14 + 0x20000 : (v13 & 0x1ffff) | 0x20000;
    v16 = v12->f0x20_64;
    v12->f0x10_32 = v12->f0x10_32 - 1;
    v17 = v15 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v12->f0x28_64 + (v17 << 2)) = ((uint32_t)v16 & 0x1ffff) | (v15 & 0xfffe0000);
        v18 = v12->f0x20_64;
        v19 = v16 == v18;
        v12->f0x20_64 = v19 ? ((v16 & 0xffffffff00000000) | v17) + 0x100000000 : v18;
        if (v16 != v18) {
            v16 = v19 ? v16 : v18;
        } else {
            break;
        }
    }
    if (v12->f0x18_64 != 0) {
        sub_140189080(v12, this);
    }
    return this;
}

float sub_144259310(uint128_t a1, uint128_t a2, float a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4;

    v1 = (uint128_t)as_u32(a3);
    v2 = v_fsub32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), v_shuffle32x4(a2, a1, 0, 4, 2, 3));
    v3 = v_select32x4(v_fcmp_ole32x4(v2, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v2, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v2, v_fadd32x4(v2, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))), v_fadd32x4(v2, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)));
    v4 = v_fmax_x86_32x4(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v3);
    return as_f64(v_select32x4(insert128(v4, (uint32_t)-(int32_t)!(as_f32((uint32_t)v4) <= as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3))), 0, 32), insert128(a1, as_u32(as_f32((uint32_t)a1) - as_f32((uint32_t)a4)), 0, 32), insert128(a4, as_u32(as_f32((uint32_t)a4) + as_f32((uint32_t)a2)), 0, 32)));
}

void class_1465bf0d0::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v7, v8, v11, v12;
    struct s_1452e2b10_0 *v10;

    this->vt = ((struct class_1465bf0d0_vtbl *)((void *)&g_1465bf0d0));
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

struct class_1465bf0d0 *class_1465bf0d0::deleting_dtor_2(uint32_t a2)
{
    struct s_144259540_32 *v1;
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
