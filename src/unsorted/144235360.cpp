#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144235360.h"
#include "unsorted/140001000.h"
#include "unsorted/140005570.h"
#include "unsorted/140007980.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14030ad90.h"
#include "unsorted/1407fb6a0.h"
#include "unsorted/140bd14b0.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/140e4dbe0.h"
#include "unsorted/141484d20.h"
#include "unsorted/1419a1760.h"
#include "unsorted/141b76c50.h"
#include "unsorted/144227a00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145014060.h"
#include "unsorted/1450a0aa0.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/14548f140.h"
#include "unsorted/1454a7930.h"

struct class_1465b9230 *class_1465b9230::deleting_dtor(uint32_t a2)
{
    struct s_144235360_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->vt = ((struct class_1465b9230_vtbl *)((void *)&g_1465b9230));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 136)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 104)))->dtor();
    ((struct class_1465bdfc0 *)((struct class_1465bdfc0 *)this))->deleting_dtor();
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

void class_1465bdfc0::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_144235630(this);
        this->f0x44_8 = 1;
    }
    return;
}

void class_1465bdfc0::vf9()
{
    sub_1442354d0(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_1442354d0(struct class_1465bdfc0 *a1)
{
    struct s_1442354d0_32 *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    if (a1->f0x30_32 != 0) {
        return;
    }
    v1 = (struct s_1442354d0_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        v2 = 2;
    } else {
        v3 = *(uint64_u *)(a1->f0x48_64 + 24);
        if (v3 == 0) {
            v3 = a1->f0x60_64;
        }
        if (v3 != 0) {
            sub_14422eb50(((struct s_140007f80_0 *)(a1)), v3);
            v1 = (struct s_1442354d0_32 *)a1->f0x58_64;
        }
        sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 95, ((char *)((void *)a1)) + 104);
        v4 = (struct s_1442354d0_32 *)a1->f0x58_64;
        sub_14548f140(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 99, ((char *)((void *)a1)) + 136);
        v2 = 1;
    }
    a1->f0x30_32 = v2;
    return;
}

void class_1465bdfc0::sub_144235560()
{
    uint32_t v1;
    void *v2;
    uint8_t local_38[16];
    uint8_t local_28[24];

    v1 = this->f0x30_32;
    if (v1 == 2) {
        return;
    }
    if (v1 != 0) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 95, ((char *)((void *)this)) + 104) == 0) {
            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 99, ((char *)((void *)this)) + 136) == 0) {
                this->f0x30_32 = 2;
            }
        }
    } else {
        v2 = (void *)sub_1450a0aa0();
        if ((uint8_t)sub_1450a0ab0(v2, *(uint32_u *)(this->f0x48_64 + 32), local_38, local_28) == 0) {
            this->vt->vf9(this, __noarg, __noarg, local_28);
        } else {
            sub_144235600(this);
        }
    }
    return;
}

void sub_144235600(struct class_1465bdfc0 *a1)
{
    struct class_146646910 *v1;
    float v2;

    v1 = (struct class_146646910 *)a1->f0x48_64;
    v2 = a1->f0xac_f32 * v1->f0x28_f32;
    a1->f0x80_f32 = a1->f0xa8_f32 * v1->f0x24_f32;
    a1->f0xa0_f32 = v2;
    return;
}

void sub_144235630(struct class_1465bdfc0 *a1)
{
    struct class_146646910 *v1;
    void *v2, *v3, *v5;
    uint32_t v4;
    struct s_144235630_32 *v6, *v7;
    uint8_t local_48[12];
    uint8_t local_38[12];

    if (a1->f0x58_64 == 0) {
        return;
    }
    v1 = (struct class_146646910 *)a1->f0x48_64;
    v2 = (void *)v1->f0x18_64;
    if (v2 == NULL) {
        v2 = (void *)a1->f0x60_64;
    }
    if (v2 != NULL) {
        v3 = (void *)sub_1450a0aa0();
        if ((uint8_t)sub_1450a0ab0(v3, v1->f0x20_32, local_48, local_38) != 0) {
            v4 = v1->f0x10_32;
            a1->f0x90_32 = v4;
            a1->f0x70_32 = v4;
            v5 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(v2);
            v6 = (struct s_144235630_32 *)a1->f0x58_64;
            sub_140bd14b0(v6->f0x1dc_32, ((void *)(v6->f0x1e0_64)), 95, ((char *)((void *)a1)) + 104, ((uint64_t)(v5)));
            v7 = (struct s_144235630_32 *)a1->f0x58_64;
            sub_140bd14b0(v7->f0x1dc_32, ((void *)(v7->f0x1e0_64)), 99, ((char *)((void *)a1)) + 136, ((uint64_t)(v5)));
            a1->f0xa8_f32 = *(float_u *)local_38 - *(float_u *)local_48;
            a1->f0xac_f32 = *(float_u *)&local_38[8] - *(float_u *)&local_48[8];
            sub_144235600(a1);
            a1->f0x30_32 = 0;
        }
    }
    return;
}

void class_1465bdfc0::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v7, v8, v11, v12;
    struct s_1452e2b10_0 *v10;

    this->vt = ((struct class_1465bdfc0_vtbl *)((void *)&g_1465bdfc0));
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

struct class_1465bdfc0 *class_1465bdfc0::deleting_dtor_2(uint32_t a2)
{
    struct s_1442358c0_32 *v1;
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
