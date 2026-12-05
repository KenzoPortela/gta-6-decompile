#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442609b0.h"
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
#include "unsorted/141d1d7d0.h"
#include "unsorted/144227a00.h"
#include "unsorted/14424ebd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eb0860.h"
#include "unsorted/145014060.h"
#include "unsorted/1451cd980.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/14548f140.h"
#include "unsorted/1454a7930.h"

struct class_1465ba870 *class_1465ba870::deleting_dtor(uint32_t a2)
{
    struct s_1442609b0_32 *v1;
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

void class_1465bf300::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_144260c50(this);
        this->f0x44_8 = 1;
    }
    return;
}

void class_1465bf300::vf8()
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
            sub_144260c10(this);
            if ((uint32_t)this->vt->vf2(this)   == 2) {
                sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
            }
        }
    } else if ((uint32_t)v3 != 2) {
        this->vt->vf9(this); return;
    }
    return;
}

void class_1465bf300::vf9()
{
    sub_144260ba0(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_144260ba0(struct class_1465bf300 *a1)
{
    struct s_144260ba0_32 *v1;
    uint64_t v2;

    a1->f0x30_32 = 1;
    v1 = (struct s_144260ba0_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)(a1->f0x48_64 + 16);
    if (v2 == 0) {
        v2 = a1->f0x60_64;
    }
    if (v2 != 0) {
        sub_14422eb50(((struct s_140007f80_0 *)(a1)), v2);
        v1 = (struct s_144260ba0_32 *)a1->f0x58_64;
    }
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 114, ((char *)((void *)a1)) + 112); return;
}

void sub_144260c10(struct class_1465bf300 *a1)
{
    if (a1->f0x30_32 == 1) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 114, ((char *)((void *)a1)) + 112) == 0) {
            a1->f0x30_32 = 2;
        }
    }
    return;
}

void sub_144260c50(struct class_1465bf300 *a1)
{
    float v1;
    void *v2, *v3;
    struct s_144260c50_33 *v4;

    v1 = *(float_u *)(sub_144eb0860() + 276);
    if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1) > 1e-6f)) {
        return;
    }
    v2 = *(ptr_u *)(a1->f0x48_64 + 16);
    if (v2 == NULL) {
        v2 = (void *)a1->f0x60_64;
    }
    if (v2 != NULL) {
        v3 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(v2);
        v4 = (struct s_144260c50_33 *)a1->f0x58_64;
        a1->f0x78_32 = *(uint32_u *)(a1->f0x48_64 + 24);
        sub_140bd14b0(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 114, ((char *)((void *)a1)) + 112, ((uint64_t)(v3)));
        a1->f0x88_f32 = v1;
        a1->f0x30_32 = 0;
    }
    return;
}

void class_1465ba870::dtor()
{
    this->vt = ((struct class_1465ba870_vtbl *)((void *)&g_1465ba870));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 112)))->dtor();
    ((struct class_1465bf300 *)((struct class_1465bf300 *)this))->deleting_dtor(); return;
}

void class_1465bf300::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v7, v8, v11, v12;
    struct s_1452e2b10_0 *v10;

    this->vt = ((struct class_1465bf300_vtbl *)((void *)&g_1465bf300));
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

struct class_1465bf300 *class_1465bf300::deleting_dtor_2(uint32_t a2)
{
    struct s_144260ea0_32 *v1;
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
