#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451fc9c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400580f0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140344900.h"
#include "unsorted/140344d10.h"
#include "unsorted/1406578a0.h"
#include "unsorted/140661a20.h"
#include "unsorted/140ce9900.h"
#include "unsorted/143167e90.h"
#include "unsorted/1437e2560.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144eae470.h"
#include "unsorted/145359720.h"

void class_1466854c0::vf7()
{
    struct s_1451fc9c0_32 *v1;
    int32_t v2;
    void *v3;
    struct s_1451fc9c0_33 *v4;

    ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf7();
    v1 = (struct s_1451fc9c0_32 *)this->f0x48_64;
    v2 = v1->f0x43c_32;
    if ((uint32_t)(v2 - 6) > 3) {
        if (v2 <= 5) {
            if ((int8_t)v1->f0x494_8 >= 0) {
                if (((uint32_t)v1->f0x80_64 & 4) == 0) goto L_b2;
            }
            if ((v1->f0xb28_8 & 4) != 0) {
                v3 = ((char *)((void *)v1)) + 2848;
                for (;;) {
                    v4 = ((struct s_1400535c0_34 *)(*(ptr_u *)v3));
                    if ((uint32_t)VCALL(v4, 1)(v4, v3)   != 2) {
                        v3 = ((char *)((void *)v4)) + 8;
                    } else {
                        break;
                    }
                }
                sub_143167e90(((struct s_1404da860_0 *)(v4)), this);
            }
        }
    } else {
        sub_1451fca80(this, ((struct s_140658030_1 *)(v1)));
    }
L_b2:
    if ((this->f0x563_8 & 0xc) == 0) {
        if (sub_144eae890(this->f0x110_32) != 0) {
            if ((this->f0x6c_32 & 0x401) == 1024) {
                this->sub_140344900(); return;
            }
        }
    }
    return;
}

void sub_1451fca80(struct class_1466854c0 *a1, struct s_1451fca80_1 *a2)
{
    struct s_1451fca80_32 *v1;
    uint32_t v2;

    v1 = (struct s_1451fca80_32 *)sub_144eae890(a1->f0x110_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0 && (a1->f0x175_8 & 1) == 0) {
            v2 = a1->f0x84_32;
            if (a2->f0xaa8_32 == v2) {
                return;
            }
            a2->f0xaa8_32 = v2;
            return;
        }
    }
    if (a2->f0xaa8_32 == a1->f0x84_32) {
        a2->f0xaa8_32 = 0;
    }
    return;
}

__regs_t class_1466851e0::vf7()
{
    uint128_t v1;
    uint64_t v2;
    struct s_1451fcaf0_32 *v3;

    ((int8_t (*)(FD_ANYARGS))class_146685d60__vf7)((struct class_146685d60 *)this,   &v1);
    if ((this->f0x6c_8 & 0x10) != 0) {
        v2 = this->vt->vf56(this,   &v1);
        if ((uint8_t)v2 != 0 && (this->f0x170_8 & 1) != 0) {
            ((struct class_146685d60 *)(this))->sub_140344d10(0);
        }
    }
    v3 = (struct s_1451fcaf0_32 *)sub_145359720(((struct s_14023e560_33 *)(this->f0x8_64)), ((struct s_14023cbc0_0 *)(this->f0x48_64)), 17);
    if ((uint8_t)(uint64_t)v3 == 0) {
        return __regs(  (uint64_t)v3,   v1);
    }
    v3 = (struct s_1451fcaf0_32 *)sub_140ce9be0(this);
    if ((uint8_t)(uint64_t)v3 == 0) {
        v3 = (struct s_1451fcaf0_32 *)sub_144dd0bd0(this->f0x110_32);
        if (v3 != NULL) {
            v3 = (struct s_1451fcaf0_32 *)sub_1406663a0(v3->f0x9c_32);
            if (v3 != NULL) {
                return __tailcall(sub_1437e2560(((struct s_1402f1a40_36 *)(v3))));
            }
        }
    }
    return __regs(  (uint64_t)v3,   v1);
}

int8_t class_146685d60__vf7(struct class_146685d60 *self)
{
    uint8_t v1, v2, v3, v4;
    uint32_t v5, v8, v9;
    uint64_t v6;
    struct s_1451fcb80_32 *v7;

    ((struct class_146687200 *)((struct class_146687200 *)self))->vf7();
    v1 = self->f0x175_8;
    if ((self->f0x6c_8 & 0x20) == 0) {
        v2 = v1;
        v3 = v2 & 0xfb;
        self->f0x175_8 = v3;
        return v3;
    }
    v4 = v1 | 0x80;
    v2 = v4;
    self->f0x175_8 = v4;
    v5 = self->f0x110_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        v3 = v2 & 0xfb;
        self->f0x175_8 = v3;
        return v3;
    }
    v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
    if (v7 == NULL) {
        v3 = v2 & 0xfb;
        self->f0x175_8 = v3;
        return v3;
    }
    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
    if (((v8 >> 17) & 0x3ff) == v5 >> 22 && (v9 = v7->f0x30_32, (v8 & v9) == v9) && v7->f0x0_64 != 0) {
        self->f0x114_32 = *(uint32_u *)(self->f0x48_64 + 1120);
    }
    v3 = v2 & 0xfb;
    self->f0x175_8 = v3;
    return v3;
}

struct s_1400580f0_0 *class_146687200::vf7()
{
    struct s_1451fcc30_16 *v1;

    v1 = (struct s_1451fcc30_16 *)this->f0x48_64;
    if (v1 == NULL || (int8_t)v1->f0x4a_8 >= 0) {
        return v1;
    }
    return ((struct s_1400580f0_0 *)(this->vt->vf25(this)));
}
