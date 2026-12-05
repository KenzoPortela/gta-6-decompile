#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144260130.h"
#include "unsorted/140001000.h"
#include "unsorted/140005570.h"
#include "unsorted/140007980.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14030ad90.h"
#include "unsorted/14076ff70.h"
#include "unsorted/1407fb6a0.h"
#include "unsorted/140bd14b0.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/140dc2130.h"
#include "unsorted/140e4dbe0.h"
#include "unsorted/141484d20.h"
#include "unsorted/141484fb0.h"
#include "unsorted/1419a1760.h"
#include "unsorted/141b3a840.h"
#include "unsorted/144227a00.h"
#include "unsorted/144a1e5f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145014060.h"
#include "unsorted/1451cd980.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/14548f140.h"
#include "unsorted/1454a7930.h"

struct class_1465ba800 *class_1465ba800::deleting_dtor(uint32_t a2)
{
    struct s_144260130_32 *v1;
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

void class_1465bf840::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_1442605d0(this);
        this->f0x44_8 = 1;
    }
    return;
}

void class_1465bf840::vf8()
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
            sub_1442603c0(this);
            if ((uint32_t)this->vt->vf2(this)   == 2) {
                sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
            }
        }
    } else if ((uint32_t)v3 != 2) {
        this->vt->vf9(this); return;
    }
    return;
}

void class_1465bf840::vf9()
{
    sub_144260320(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_144260320(struct class_1465bf840 *a1)
{
    struct s_144260320_32 *v1, *v3;
    uint64_t v2;

    v1 = (struct s_144260320_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        a1->f0x30_32 = 2;
        a1->f0x124_8 = a1->f0x124_8 & 0xfe;
    } else {
        v2 = *(uint64_u *)(a1->f0x48_64 + 24);
        if (v2 == 0) {
            v2 = a1->f0xa8_64;
        }
        if (v2 != 0) {
            sub_14422eb50(((struct s_140007f80_0 *)(a1)), v2);
            v1 = (struct s_144260320_32 *)a1->f0x58_64;
        }
        sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 137, ((char *)((void *)a1)) + 104);
        v3 = (struct s_144260320_32 *)a1->f0x58_64;
        sub_14548f140(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 138, ((char *)((void *)a1)) + 136);
        a1->f0x30_32 = 1;
    }
    return;
}

void sub_1442603c0(struct class_1465bf840 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x30_32;
    if (v1 == 2) {
        return;
    }
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_144260440(a1, 0);
        v2 = a1->f0x30_32;
    }
    if (v2 == 1) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 137, ((char *)((void *)a1)) + 104) == 0) {
            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 138, ((char *)((void *)a1)) + 136) == 0) {
                a1->f0x30_32 = 2;
                a1->f0x124_8 = a1->f0x124_8 & 0xfe;
            }
        }
    }
    return;
}

__regs_t sub_144260440(struct class_1465bf840 *a1, uint8_t a2)
{
    struct s_144260440_32 *v1;
    void *v2;
    uint64_t v3;
    uint128_t v4, v5, v8, v9, v10, v11;
    uint8_t v6, v7;
    uint32_t local_60;
    uint32_t local_5c;

    v1 = (struct s_144260440_32 *)a1->f0x60_64;
    local_5c = 0;
    local_60 = 0;
    v2 = ((char *)((void *)a1)) + 208;
    v3 = sub_144a20840(((struct s_14076ff70_0 *)(v2)), v1->f0x20_8, ((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 236)), ((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 264)), ((uint64_t)(((char *)((void *)v1)) + 36)), ((uint64_t)(&local_5c)), ((uint64_t)(&local_60)));
    v4 = local_5c;
    v5 = v_shuffle32x4(v_shuffle32x4(v4, (uint128_t)local_60, 0, 4, 2, 3), v4, 0, 1, 4, 4);
    if (a2 == 0) {
        v6 = a1->f0x124_8;
        v7 = v6;
        if ((v6 & 2) != 0) {
            v8 = a1->f0x108_32;
            a1->f0x80_32 = a1->f0xec_32;
        } else {
            a1->f0x80_32 = 0;
            v8 = 0;
        }
    } else {
        *(uint128_t *)(((char *)((void *)a1)) + 192) = v5;
        sub_14076ff70(((struct s_14076ff70_0 *)(v2)), 0.0f);
        sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 236)), 0.0f);
        sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 264)), 0.0f);
        v7 = a1->f0x124_8;
        v3 = (uint32_t)v3;
        a1->f0x80_32 = 0;
        v8 = 0;
    }
    a1->f0xa0_32 = v8;
    if ((v7 & 2) == 0) {
        if ((uint8_t)v3 != 0) {
            v9 = v1->f0x40_32;
            v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            v11 = *(uint128_t *)(((char *)((void *)a1)) + 192);
            v8 = v_fcmp_ole32x4(v_fsub32x4(v11, v10), v5) & v_fcmp_ole32x4(v5, v_fadd32x4(v10, v11));
            if ((~(uint8_t)movemask32x4(v8) & 3) == 0) {
                return __regs(  v3,   v8);
            }
        }
        a1->f0x124_8 = v7 | 2;
        sub_14076ff70(((struct s_14076ff70_0 *)(v2)), 0.0f);
        sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 236)), 0.0f);
        return __tailcall(sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 264)), 0.0f));
    }
    return __regs(  v3,   v8);
}

void sub_1442605d0(struct class_1465bf840 *a1)
{
    uint8_t v1;
    void *v2, *v3;
    struct s_1442605d0_32 *v4, *v6;
    uint32_t v5;

    v1 = a1->f0x124_8;
    if ((v1 & 1) == 0) {
        a1->f0x124_8 = v1 | 1;
    } else {
        a1->f0xb0_64 = 0;
        v2 = *(ptr_u *)(a1->f0x48_64 + 24);
        if (v2 == NULL) {
            v2 = (void *)a1->f0xa8_64;
        }
        if (v2 != NULL) {
            v3 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(v2);
            a1->f0xb0_64 = (uint64_t)v3;
            v4 = (struct s_1442605d0_32 *)a1->f0x58_64;
            v5 = *(uint32_u *)(a1->f0x48_64 + 16);
            a1->f0x70_32 = v5;
            a1->f0x90_32 = v5;
            sub_140bd14b0(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 137, ((char *)((void *)a1)) + 104, ((uint64_t)(v3)));
            v6 = (struct s_1442605d0_32 *)a1->f0x58_64;
            sub_140bd14b0(v6->f0x1dc_32, ((void *)(v6->f0x1e0_64)), 138, ((char *)((void *)a1)) + 136, a1->f0xb0_64);
            if (a1->f0x30_32 == 2) {
                sub_144260440(a1, 1);
            }
            a1->f0x30_32 = 0;
        }
    }
    return;
}

void class_1465ba800::dtor()
{
    struct s_1442606b0_32 *v1, *v3;
    void *v2, *v4;
    uint64_t local_18;

    this->vt = ((struct class_1465ba800_vtbl *)((void *)&g_1465ba800));
    v1 = (struct s_1442606b0_32 *)this->f0x58_64;
    if (v1 != NULL) {
        sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_18, 137);
        v2 = (void *)local_18;
        if (v2 != NULL) {
            VCALL(v2, 4)(v2, ((char *)((void *)this)) + 104);
        }
        v3 = (struct s_1442606b0_32 *)this->f0x58_64;
        sub_141484fb0(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), &local_18, 138);
        v4 = (void *)local_18;
        if (v4 != NULL) {
            VCALL(v4, 4)(v4, ((char *)((void *)this)) + 136);
        }
    }
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 136)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 104)))->dtor();
    ((struct class_1465bf840 *)((struct class_1465bf840 *)this))->deleting_dtor(); return;
}

void class_1465bf840::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v7, v8, v11, v12;
    struct s_1452e2b10_0 *v10;

    this->vt = ((struct class_1465bf840_vtbl *)((void *)&g_1465bf840));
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

struct class_1465bf840 *class_1465bf840::deleting_dtor_2(uint32_t a2)
{
    struct s_1442608e0_32 *v1;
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
