#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144270530.h"
#include "unsorted/140001000.h"
#include "unsorted/140005570.h"
#include "unsorted/140007980.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140088fc0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14014bac0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1403099a0.h"
#include "unsorted/14030ad90.h"
#include "unsorted/1408f36c0.h"
#include "unsorted/140bbc950.h"
#include "unsorted/140bd14b0.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/140e4dbe0.h"
#include "unsorted/141484d20.h"
#include "unsorted/1419a1760.h"
#include "unsorted/141cd6930.h"
#include "unsorted/142c3ce30.h"
#include "unsorted/142da95c0.h"
#include "unsorted/1434e3fd0.h"
#include "unsorted/144227a00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145014060.h"
#include "unsorted/1451cd980.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/14520b510.h"
#include "unsorted/14520f7a0.h"
#include "unsorted/1452be290.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/14548f140.h"
#include "unsorted/1454a7930.h"

struct class_1465bb0c0 *class_1465bb0c0::deleting_dtor(uint32_t a2)
{
    struct s_144270530_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->vt = ((struct class_1465bb0c0_vtbl *)((void *)&g_1465bb0c0));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 192)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 112)))->dtor();
    ((struct class_1465bfca0 *)((struct class_1465bfca0 *)this))->deleting_dtor();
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

void class_1465bfca0::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_144270cd0(this);
        this->f0x44_8 = 1;
    }
    return;
}

void class_1465bfca0::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 == 0) {
        if ((uint32_t)this->vt->vf2(this)   == 0) {
            if ((uint8_t)sub_1451cd980() != 0) {
                this->vt->vf9(this);
                this->vt->vf5(this);
            }
        }
    } else {
        this->f0x45_8 = 0;
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if ((uint8_t)v1 == 0 || v2 != 0) {
        if ((uint32_t)v3 != 2) {
            sub_144270810(this);
            if ((uint32_t)this->vt->vf2(this)   == 2) {
                sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
            }
        }
    } else if ((uint32_t)v3 != 2) {
        this->vt->vf9(this); return;
    }
    return;
}

void class_1465bfca0::vf9()
{
    sub_144270750(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_144270750(struct class_1465bfca0 *a1)
{
    uint32_t v1;
    struct class_146647cf0 *v2;
    uint64_t v3;
    struct s_144270750_32 *v4, *v5;

    if (a1->f0x58_64 == 0) {
        v1 = 2;
    } else {
        v2 = (struct class_146647cf0 *)a1->f0x48_64;
        v3 = v2->f0x10_64;
        if (v3 == 0) {
            v3 = a1->f0x60_64;
        }
        if (v3 != 0) {
            sub_14422eb50(((struct s_140007f80_0 *)(a1)), v3);
            v2 = (struct class_146647cf0 *)a1->f0x48_64;
        }
        if ((uint8_t)sub_1442707f0(v2) == 0) {
            v1 = 1;
        } else {
            v4 = (struct s_144270750_32 *)a1->f0x58_64;
            sub_14548f140(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 76, ((char *)((void *)a1)) + 112);
            v5 = (struct s_144270750_32 *)a1->f0x58_64;
            sub_14548f140(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 70, ((char *)((void *)a1)) + 160);
            v1 = 1;
        }
    }
    a1->f0x30_32 = v1;
    return;
}

uint64_t sub_1442707f0(struct class_146647cf0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x20_32;
    v2 = (uint32_t)0x10000c >> ((uint8_t)v1 & 0x1f);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (v1 < 21));
}

void sub_144270810(struct class_1465bfca0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = a1->f0x30_32;
    if (v1 == 1) {
        v2 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 76, ((char *)((void *)a1)) + 112);
        v3 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 70, ((char *)((void *)a1)) + 160);
        v4 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 83, ((char *)((void *)a1)) + 192);
        if ((uint8_t)v2 == 0 && (uint8_t)v3 == 0 && (uint8_t)v4 == 0) {
            a1->f0x30_32 = 2;
        }
    } else if (v1 == 0) {
        sub_1442708b0(a1); return;
    }
    return;
}

void sub_1442708b0(struct class_1465bfca0 *a1)
{
    void *v1, *v2;
    uint128_t v3, v5, v7;
    uint32_t v4;
    uint8_t v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((char *)((void *)a1)) + 240;
    local_68 = *(uint128_t *)v1;
    v2 = ((char *)((void *)a1)) + 320;
    v3 = *(uint128_t *)v2;
    v4 = *(uint32_u *)(a1->f0x48_64 + 32);
    if (v4 == 2) {
        sub_1442709e0(((struct s_140089a50_32 *)(&local_68)));
    } else if (v4 == 3) {
        sub_1442709a0(&local_68);
    } else if (v4 == 20) {
        sub_14422bb50(&local_68);
    }
    v5 = local_68;
    local_48 = v5;
    v6 = (uint8_t)sub_1408f3c30(&local_48);
    a1->f0xb0_8 = v6;
    if (v6 != 0) {
        a1->f0xb1_8 = (uint8_t)sub_144270a30(((struct class_146647cf0 *)(a1->f0x48_64)));
    }
    local_38 = v3;
    local_58 = v5;
    sub_144270a40(a1, &local_58, &local_38);
    v7 = *(uint128_t *)v2;
    *(uint128_t *)(((char *)((void *)a1)) + 144) = *(uint128_t *)v1;
    *(uint128_t *)(((char *)((void *)a1)) + 224) = v7;
    return;
}

void sub_1442709a0(void *a1)
{
    struct s_1452c44c0_0 *v1;

    *(uint128_t *)a1 = 0;
    v1 = (struct s_1452c44c0_0 *)sub_14520d610();
    if (v1 == NULL) {
        return;
    }
    sub_1434e3fd0(v1, a1, ((char *)(a1)) + 4); return;
}

void sub_1442709e0(struct s_142dab780_1 *a1)
{
    struct s_1442709e0_32 *v1;
    struct s_142dab780_0 *v2;

    *(uint128_t *)a1 = 0;
    v1 = (struct s_1442709e0_32 *)sub_14520d610();
    if (v1 != NULL) {
        v2 = (struct s_142dab780_0 *)sub_14520f7a0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_142dab780(v2, a1, 1, 1); return;
        }
    }
    return;
}

int32_t sub_144270a30(struct class_146647cf0 *a1)
{
    if (a1->f0x20_32 == 2) {
        return sub_144270ca0();
    }
    return 0;
}

void sub_144270a40(struct class_1465bfca0 *a1, void *a2, void *a3)
{
    uint128_t v1, v7, v11, v12, v13, v15, v16, v18, v22, v23;
    uint8_t v2;
    float v3, v4, v5, v8, v9, v10, v14, v19, v20, v21;
    void *v6, *v17;

    v1 = *(uint128_t *)a2;
    v2 = (uint32_t)v_fcmp_olt32x4((uint128_t)a1->f0x140_32, (uint128_t)a1->f0x160_32) | (uint32_t)v_fcmp_olt32x4((uint128_t)a1->f0x164_32, (uint128_t)a1->f0x144_32);
    v3 = *(float_u *)&g_14a958364;
    if (a1->f0x110_f32 > a1->f0xf0_f32) {
        v4 = *(float_u *)(a1->f0x48_64 + 28);
    } else if (!(a1->f0xf4_f32 > a1->f0x114_f32)) {
        v4 = 0.0f;
    } else {
        v4 = *(float_u *)(a1->f0x48_64 + 28);
    }
    *(uint128_t *)&a1->f0x110_32 = v1;
    a1->f0x130_f32 = v4;
    a1->f0x134_32 = 0x3f800000;
    v5 = v3 + v3;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)) {
        *(uint128_t *)(((char *)((void *)a1)) + 256) = *(uint128_t *)(((char *)((void *)a1)) + 288);
    } else {
        v6 = ((char *)((void *)a1)) + 256;
        v7 = *(uint128_t *)v6;
        v8 = v4 * v4 * v3;
        v9 = v8 * v3;
        v10 = f32_fma(v5, v4, 1.0f);
        v11 = *(uint128_t *)&a1->f0xf0_32;
        v12 = (uint128_t)as_u32(1.0f / (v9 + v10));
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        *(uint128_t *)v6 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v1, v11), v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0), v7), v13);
        v1 = v_fmul32x4(v_fmuladd32x4(v7, v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), v1))), v13);
    }
    *(uint128_t *)&a1->f0xf0_32 = v1;
    if ((v2 & 1) == 0) {
        v14 = 0.0f;
    } else {
        v14 = *(float_u *)(a1->f0x48_64 + 28);
    }
    v15 = *(uint128_t *)a3;
    *(uint128_t *)&a1->f0x160_32 = v15;
    a1->f0x180_f32 = v14;
    a1->f0x184_32 = 0x3f800000;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14)) {
        *(uint128_t *)(((char *)((void *)a1)) + 336) = *(uint128_t *)(((char *)((void *)a1)) + 368);
    } else {
        v16 = *(uint128_t *)&a1->f0x140_32;
        v17 = ((char *)((void *)a1)) + 336;
        v18 = *(uint128_t *)v17;
        v19 = v14 * v14 * v3;
        v20 = f32_fma(v14, v5, 1.0f);
        v21 = v19 * v3;
        v22 = (uint128_t)as_u32(1.0f / (v21 + v20));
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        *(uint128_t *)v17 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v15, v16), v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0), v18), v23);
        v15 = v_fmul32x4(v_fmuladd32x4(v18, v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0), v15))), v23);
    }
    *(uint128_t *)&a1->f0x140_32 = v15;
    return;
}

int8_t sub_144270ca0(void)
{
    struct s_144270ca0_32 *v1;
    struct s_144270ca0_33 *v2;

    v1 = (struct s_144270ca0_32 *)sub_14520d610();
    if (v1 != NULL) {
        v2 = (struct s_144270ca0_33 *)sub_14520f7a0(v1->f0x9c_32);
        if (v2 != NULL) {
            return (v2->f0x12_8 & 2) >> 1;
        }
    }
    return 0;
}

void sub_144270cd0(struct class_1465bfca0 *a1)
{
    void *v1, *v2;
    struct s_144270cd0_32 *v3, *v4;

    a1->f0x30_32 = 0;
    v1 = *(ptr_u *)(a1->f0x48_64 + 16);
    if (v1 == NULL) {
        v1 = (void *)a1->f0x60_64;
    }
    if (v1 != NULL) {
        v2 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(v1);
        a1->f0x130_32 = 0;
        a1->f0x180_32 = 0;
        sub_1442708b0(a1);
        if ((uint8_t)sub_1442707f0(((struct class_146647cf0 *)(a1->f0x48_64))) != 0) {
            v3 = (struct s_144270cd0_32 *)a1->f0x58_64;
            sub_140bd14b0(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 76, ((char *)((void *)a1)) + 112, ((uint64_t)(v2)));
            v4 = (struct s_144270cd0_32 *)a1->f0x58_64;
            sub_140bbc950(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 70, ((char *)((void *)a1)) + 160); return;
        }
    }
    return;
}

void class_1465bfca0::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v7, v8, v11, v12;
    struct s_1452e2b10_0 *v10;

    this->vt = ((struct class_1465bfca0_vtbl *)((void *)&g_1465bfca0));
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

struct class_1465bfca0 *class_1465bfca0::deleting_dtor_2(uint32_t a2)
{
    struct s_144270f00_32 *v1;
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
