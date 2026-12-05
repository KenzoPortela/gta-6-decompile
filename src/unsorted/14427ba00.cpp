#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14427ba00.h"
#include "unsorted/140001000.h"
#include "unsorted/140005570.h"
#include "unsorted/140007980.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/14030ad90.h"
#include "unsorted/1403731f0.h"
#include "unsorted/1407fb6a0.h"
#include "unsorted/1408f36c0.h"
#include "unsorted/140bbc950.h"
#include "unsorted/140bd14b0.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/140e4dbe0.h"
#include "unsorted/141484d20.h"
#include "unsorted/141484fb0.h"
#include "unsorted/1419a1760.h"
#include "unsorted/141cd5480.h"
#include "unsorted/144227a00.h"
#include "unsorted/144a1e5f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/145014060.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/14520b510.h"
#include "unsorted/145272f60.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1454a7930.h"

struct class_1465bb6b0 *class_1465bb6b0::deleting_dtor(uint32_t a2)
{
    struct s_14427ba00_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->dtor();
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

void class_1465c0330::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_14427c090(this);
        this->f0x44_8 = 1;
    }
    return;
}

void class_1465c0330::vf9()
{
    sub_14427bb40(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

int32_t sub_14427bb40(struct class_1465c0330 *a1)
{
    uint32_t v1;

    if (a1->f0x58_64 == 0) {
        v1 = 2;
    } else {
        sub_14427bb80(a1, 76, ((char *)((void *)a1)) + 96);
        sub_14427bc00(a1);
        v1 = 1;
    }
    a1->f0x30_32 = v1;
    return v1;
}

void sub_14427bb80(struct class_1465c0330 *a1, uint64_t a2, void *a3)
{
    struct s_14427bb80_32 *v1, *v3;
    uint64_t v2;
    void *v4;
    uint64_t local_20;

    v1 = (struct s_14427bb80_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(((char *)((void *)v1)) + 472)), a2, a3) == 0) {
        return;
    }
    v2 = ((uint64_t)(sub_14427bc70(((struct class_146648140 *)(a1->f0x48_64)), (uint32_t)a2)));
    if (v2 != 0) {
        sub_14422eb50(((struct s_140007f80_0 *)(a1)), v2);
    }
    v3 = (struct s_14427bb80_32 *)a1->f0x58_64;
    sub_141484fb0(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), &local_20, (uint32_t)a2);
    v4 = (void *)local_20;
    if (v4 != NULL) {
        VCALL(v4, 4)(v4, a3);
    }
    return;
}

void sub_14427bc00(struct class_1465c0330 *a1)
{
    struct s_14427bc00_32 *v1, *v3;
    void *v2, *v4;
    uint64_t local_18;

    v1 = (struct s_14427bc00_32 *)a1->f0x58_64;
    if (v1 != NULL) {
        v2 = ((char *)((void *)a1)) + 192;
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(((char *)((void *)v1)) + 472)), 70, v2) != 0) {
            v3 = (struct s_14427bc00_32 *)a1->f0x58_64;
            sub_141484fb0(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), &local_18, 70);
            v4 = (void *)local_18;
            if (v4 != NULL) {
                VCALL(v4, 3)(v4, v2);
            }
        }
    }
    return;
}

void *sub_14427bc70(struct class_146648140 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 == 76) {
        v1 = 16;
    } else {
        if (a2 != 83) {
            return NULL;
        }
        v1 = 24;
    }
    return *(ptr_u *)(((char *)((void *)a1)) + v1);
}

void sub_14427bc90(struct class_1465c0330 *a1)
{
    void *v1;

    if (a1->f0x30_32 == 2) {
        return;
    }
    sub_14427bd40(a1);
    if (a1->f0xda_8 == 1) {
        sub_144a20360(((char *)((void *)a1)) + 208, ((char *)((void *)a1)) + 209);
    }
    if (a1->f0x30_32 != 1) {
        return;
    }
    v1 = (void *)a1->f0x58_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(((char *)(v1)) + 472)), 76, ((char *)((void *)a1)) + 96) != 0) {
            return;
        }
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 83, ((char *)((void *)a1)) + 144) != 0) {
            return;
        }
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 70, ((char *)((void *)a1)) + 192) != 0) {
            return;
        }
    }
    a1->f0x30_32 = 2;
    return;
}

void sub_14427bd40(struct class_1465c0330 *a1)
{
    uint8_t v1, v2, v3, v4, v5, v6;

    v1 = a1->f0xd9_8;
    v2 = a1->f0xda_8;
    v3 = a1->f0xd8_8;
    sub_14427be20(a1);
    v4 = a1->f0xd8_8;
    if (v3 == 0) {
        if (v4 != 0) {
            sub_14427bfb0(a1, 76, ((char *)((void *)a1)) + 96);
        }
    } else if (v4 == 0) {
        sub_14427bb80(a1, 76, ((char *)((void *)a1)) + 96);
    }
    v5 = a1->f0xd9_8;
    if (v1 == 0) {
        if (v5 != 0) {
            sub_14427bfb0(a1, 83, ((char *)((void *)a1)) + 144);
        }
    } else if (v5 == 0) {
        sub_14427bb80(a1, 83, ((char *)((void *)a1)) + 144);
    }
    v6 = a1->f0xda_8;
    if (v2 == 0) {
        if (v6 != 0) {
            sub_14427c020(a1); return;
        }
    } else if (v6 == 0) {
        sub_14427bc00(a1); return;
    }
    return;
}

uint64_t sub_14427be20(struct class_1465c0330 *a1)
{
    void *v1, *v3, *v7, *v8;
    struct s_14427be20_32 *v2;
    uint64_t v4, v10;
    uint8_t v5;
    uint16_t v6;
    uint128_t v9, v11, v13;
    float v12;
    uint128_t local_58;

    v1 = ((char *)((void *)a1)) + 128;
    *(uint64_u *)v1 = 0x40490fdbc0490fdb;
    *(uint64_u *)(((char *)(v1)) + 8) = 0xc0490fdbc0490fdb;
    a1->f0xd8_16 = 0;
    a1->f0xda_8 = 0;
    v2 = (struct s_14427be20_32 *)sub_14520d610();
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_14427be20_32 *)sub_144d9f7c0(v2->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)v2)) + 7856)));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = *(ptr_u *)(((char *)((void *)v2)) + 32);
    v4 = *(uint64_u *)(((char *)((void *)v2)) + 104);
    v5 = v3 == NULL;
    if (((v4 == 0) | v5) != 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | v5;
    }
    v2 = (struct s_14427be20_32 *)sub_145272f60(((char *)(v3)) + 24, 2, 8);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_14427be20_32 *)sub_1403744e0(((void *)(v4)));
    v6 = *(uint16_u *)(((char *)((void *)v2)) + 8);
    if (v6 == 0) {
        return (uint64_t)v2;
    }
    v7 = *(ptr_u *)v2;
    v8 = v7;
    v9 = 0x8000007f7fffff;
    do {
        v2 = (struct s_14427be20_32 *)sub_1401ebf30(*(uint32_u *)v8, *(uint32_u *)(((char *)(v8)) + 4));
        if (v2 == NULL) goto continue_b10;
        v10 = sub_145272f60(((char *)((void *)v2)) + 24, 2, 8);
        if ((uint8_t)v10 == 0) {
            v2 = (struct s_14427be20_32 *)v10;
        } else {
            v11 = v_fmul32x4((uint128_t)*(uint64_u *)(((char *)((void *)v2)) + 16), u128(0x3c8ab0243c8ab024, 0x3c8ab0243c8ab024));
            v9 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v11, v9, 0, 5, 2, 3), v_shuffle32x4(v9, v11, 0, 5, 2, 3)), v11, v9);
            v2 = (struct s_14427be20_32 *)v10;
        }
    continue_b10:
        v8 = ((char *)(v8)) + 8;
    } while ((uint64_t)v8 != (uint64_t)v7 + ((uint64_t)v6 << 3));
    if (f32_lessgreater(as_f32((uint32_t)v9), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v9), 3.4028235e38f)) {
        v12 = as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3));
        if (v12 != 1.1754944e-38f) {
            v13 = v_shuffle32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v9, 4, 5, 2, 3);
            *(uint128_t *)v1 = v13;
            a1->f0xd8_8 = 1;
            local_58 = v13;
            v2 = (struct s_14427be20_32 *)sub_1408f3c30(&local_58);
            a1->f0xda_8 = (uint8_t)(uint64_t)v2;
        }
    }
    return (uint64_t)v2;
}

void sub_14427bfb0(struct class_1465c0330 *a1, uint64_t a2, void *a3)
{
    struct s_14427bfb0_32 *v1, *v4;
    void *v2, *v3;

    v1 = (struct s_14427bfb0_32 *)a1->f0x58_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(((char *)((void *)v1)) + 472)), a2, a3) == 0) {
            v2 = (void *)sub_14427bc70(((struct class_146648140 *)(a1->f0x48_64)), (uint32_t)a2);
            if (v2 != NULL) {
                v3 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(v2);
                v4 = (struct s_14427bfb0_32 *)a1->f0x58_64;
                sub_140bd14b0(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), (uint32_t)a2, a3, ((uint64_t)(v3)));
            }
        }
    }
    return;
}

void sub_14427c020(struct class_1465c0330 *a1)
{
    struct s_14427c020_32 *v1, *v3;
    void *v2;

    v1 = (struct s_14427c020_32 *)a1->f0x58_64;
    if (v1 != NULL) {
        v2 = ((char *)((void *)a1)) + 192;
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(((char *)((void *)v1)) + 472)), 70, v2) == 0 && a1->f0xda_8 == 1) {
            v3 = (struct s_14427c020_32 *)a1->f0x58_64;
            sub_140bbc950(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 70, v2); return;
        }
    }
    return;
}

void sub_14427c090(struct class_1465c0330 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(a1->f0x48_64 + 32);
    a1->f0x68_32 = v1;
    a1->f0x98_32 = v1;
    a1->f0xc8_32 = v1;
    a1->f0xd8_16 = 0;
    a1->f0xda_8 = 0;
    sub_14427bd40(a1);
    a1->f0x30_32 = 0;
    return;
}

void class_1465bb6b0::dtor()
{
    struct s_14427c0d0_32 *v1;
    void *v2, *v3, *v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    this->vt = ((struct class_1465bb6b0_vtbl *)((void *)&g_1465bb6b0));
    v1 = (struct s_14427c0d0_32 *)this->f0x58_64;
    if (v1 != NULL) {
        sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 76);
        v2 = (void *)local_20;
        if (v2 != NULL) {
            VCALL(v2, 4)(v2, ((char *)((void *)this)) + 96);
        }
        sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_28, 83);
        v3 = (void *)local_28;
        if (v3 != NULL) {
            VCALL(v3, 4)(v3, ((char *)((void *)this)) + 144);
        }
        sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_30, 70);
        v4 = (void *)local_30;
        if (v4 != NULL) {
            VCALL(v4, 3)(v4, ((char *)((void *)this)) + 192);
        }
    }
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 144)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 96)))->dtor();
    ((struct class_1465c0330 *)((struct class_1465c0330 *)this))->deleting_dtor(); return;
}

void class_1465c0330::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v7, v8, v11, v12;
    struct s_1452e2b10_0 *v10;

    this->vt = ((struct class_1465c0330_vtbl *)((void *)&g_1465c0330));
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

struct class_1465c0330 *class_1465c0330::deleting_dtor_2(uint32_t a2)
{
    struct s_14427c340_32 *v1;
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
