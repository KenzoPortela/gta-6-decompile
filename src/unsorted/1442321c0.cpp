#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442321c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005570.h"
#include "unsorted/140007980.h"
#include "unsorted/140007f80.h"
#include "unsorted/1400773e0.h"
#include "unsorted/14016a240.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401a1f00.h"
#include "unsorted/1403099a0.h"
#include "unsorted/140315ab0.h"
#include "unsorted/14044f1f0.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/140e4dbe0.h"
#include "unsorted/141484d20.h"
#include "unsorted/141b43d40.h"
#include "unsorted/141d24530.h"
#include "unsorted/144164f20.h"
#include "unsorted/144227a00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e74840.h"
#include "unsorted/144e74850.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/14520b510.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1454a7930.h"

struct class_1465b9070 *class_1465b9070::deleting_dtor(uint32_t a2)
{
    struct s_1442321c0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->deleting_dtor_2();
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

void class_1465b9070::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_1442325b0(this);
        this->f0x44_8 = 1;
    }
    return;
}

void sub_1442322d0(struct s_1442322d0_0 *a1)
{
    sub_144232300(a1);
    if (a1->f0x58_64 == 0) {
        a1->f0x30_32 = 2;
        sub_141484dd0(a1); return;
    }
    return;
}

void sub_144232300(struct s_144232300_0 *a1)
{
    a1->f0x30_32 = 2;
    return;
}

uint64_t sub_144232310(struct class_1465b9070 *a1, uint32_t a2)
{
    struct s_144232310_32 *v1;
    struct s_144232310_33 *v2;
    struct s_144232310_34 *v3;
    struct s_144232310_35 *v4;
    struct s_144232310_36 *v5;
    uint8_t v6, v17;
    uint64_t v7, v15;
    uint32_t v8, v18;
    void *v9;
    float v10;
    uint128_t v11, v12, v13, v14, v16;

    v1 = (struct s_144232310_32 *)sub_144e74840();
    if (v1->f0x25e_8 != 0 || v1->f0x258_32 == 3) {
        v2 = (struct s_144232310_33 *)sub_144e74850();
        if (v2->f0x25e_8 != 0 || v2->f0x258_32 == 3) {
            a1->f0x30_32 = 2;
            return (uint64_t)v2;
        }
    }
    v3 = (struct s_144232310_34 *)sub_144e74850();
    if (v3->f0x25e_8 != 0 || v3->f0x258_32 == 3) {
        v4 = (struct s_144232310_35 *)sub_144e74840();
    } else {
        v4 = (struct s_144232310_35 *)sub_144e74850();
    }
    v2 = (struct s_144232310_33 *)sub_1441654f0(v4, a2);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v5 = (struct s_144232310_36 *)sub_1441656b0(((void *)(v4->f0x278_64)), v4->f0x280_32, v4->f0x2a0_64);
    v6 = v4->f0x2ac_8;
    if ((v6 & 4) != 0) {
        v7 = ((uint64_t)(sub_14520d610()));
        v8 = *(uint32_u *)&g_14a958364;
        if (v7 == 0 || v5 == NULL || (v6 & 8) == 0) {
            ((void (*)(FD_ANYARGS))sub_141b43d40)(v8, 1,   &v5);
        } else {
            v9 = ((char *)((void *)v5)) + ((v5->f0x29c_8 & 2) == 0 ? (uint64_t)32 : 208);
            v10 = *(float_u *)(((char *)(v9)) + 24);
            v11 = *(uint128_t *)(((char *)(v9)) + 16);
            if (!(v10 > -1.0f)) {
                v12 = 0xbfc90fdb;
            } else if (!(1.0f > v10)) {
                v12 = 0x3fc90fdb;
            } else {
                v12 = asinf(v10);
            }
            v13 = *(uint32_u *)(((char *)(v9)) + 32);
            v14 = *(uint32_u *)v9;
            v15 = *(uint64_u *)atan2f;
            v16 = ((fn_t)v15)(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v11, v11, 1, 1, 3, 3));
            ((void (*)(FD_ANYARGS))sub_14422ccb0)(v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10) + -1.0f), ((fn_t)v15)(v13, v14), v16), v12, v8, 1, 0,   &v5);
        }
    }
    v17 = v4->f0x2ac_8;
    if ((v17 & 2) != 0) {
        v18 = a1->f0x60_32 + *(uint32_u *)&g_14abbef50;
        a1->f0x60_32 = v18;
        if (v18 < v4->f0x2a8_32) {
            return v18;
        }
        sub_141b43d40(0.0, 5);
    } else if ((v17 & 0x10) == 0) {
        return ((uint64_t)v5 & 0xffffffffffffff00) | v17;
    }
    return sub_144166610(v4);
}

int32_t sub_1442325b0(struct class_1465b9070 *a1)
{
    a1->f0x60_32 = 0;
    a1->f0x30_32 = 0;
    return 0;
}

void class_1465b9070::deleting_dtor_2()
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v7, v8, v11, v12;
    struct s_1452e2b10_0 *v10;

    this->vt = ((struct class_1465b9070_vtbl *)((void *)&g_1465b9070));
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
