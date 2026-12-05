#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144226470.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140073530.h"
#include "unsorted/1400f0f10.h"
#include "unsorted/14014a8e0.h"
#include "unsorted/14019bd30.h"
#include "unsorted/140494be0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140e4dbe0.h"
#include "unsorted/14315d8b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da3550.h"
#include "unsorted/144f3e760.h"
#include "unsorted/1451036c0.h"
#include "unsorted/14520b510.h"
#include "unsorted/1454a7930.h"

struct class_1465b7e60 *class_1465b7e60::deleting_dtor(uint32_t a2)
{
    ((struct class_1465bd8e0 *)((struct class_1465bd8e0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t sub_1442264a0(struct s_1442264a0_0 *a1)
{
    uint8_t v1, v3, v4;
    void *v2;

    v1 = a1->f0x24_8;
    a1->f0x25_8 = v1;
    if (a1->f0x10_64 != 0) {
        v2 = (void *)a1->f0x18_64;
        if (v2 != NULL) {
            v3 = *(uint8_t *)v2;
            a1->f0x24_8 = v3;
            if (v3 == 1) {
                v4 = v1 ^ 1;
                a1->f0x29_8 = a1->f0x29_8 | v4;
                return v4;
            }
            v4 = 0;
            a1->f0x29_8 = a1->f0x29_8 | v4;
            return v4;
        }
    }
    a1->f0x24_8 = 1;
    v4 = v1 ^ 1;
    a1->f0x29_8 = a1->f0x29_8 | v4;
    return v4;
}

void class_1465bd8e0::vf3(uint8_t a2)
{
    struct s_1442264d0_32 *v1;
    uint32_t v2, v4;
    uint8_t v3;

    this->f0x28_8 = 0;
    if ((uint8_t)this->vt->vf4(this)   == 0) {
        this->f0x27_8 = a2;
    } else {
        v1 = (struct s_1442264d0_32 *)this->f0x8_64;
        v2 = v1->f0x18_32;
        if (v2 == 0) {
            this->f0x26_8 = 0;
        } else {
            v3 = (uint8_t)sub_140494be0(((struct s_140494be0_0 *)(*(uint64_u *)&g_14a9b3e18)), v2);
            this->f0x26_8 = v3;
            if (v3 != 0) {
                v4 = *(uint32_u *)&g_14abbef40;
                if (v4 <= v1->f0x1c_32 + this->f0x20_32) {
                    this->f0x26_8 = 0;
                } else {
                    this->f0x20_32 = v4;
                    this->f0x28_8 = 1;
                }
            }
        }
        this->sub_1442265b0();
        if (this->f0x26_8 == 1) {
            this->f0x27_8 = this->f0x27_8 ^ 1;
        }
    }
    this->f0x26_8 = 0;
    return;
}

int8_t sub_144226550(struct s_144226550_0 *a1)
{
    struct s_144226550_32 *v1;

    if ((uint8_t)VCALL(a1, 4)(a1)   == 0) {
        if ((uint8_t)VCALL(a1, 7)(a1)   != 0) {
            v1 = (struct s_144226550_32 *)a1->f0x8_64;
            return v1->f0x20_8;
        }
    }
    return 0;
}

int8_t sub_144226580(struct s_144226580_0 *a1)
{
    return a1->f0x27_8;
}

int8_t sub_144226590(struct s_144226590_0 *a1)
{
    return a1->f0x29_8;
}

int8_t sub_1442265a0(struct s_1442265a0_0 *a1)
{
    return *(uint32_u *)(a1->f0x8_64 + 24) != 0;
}

uint64_t class_1465bd8e0::sub_1442265b0()
{
    struct s_1442265b0_32 *v1;
    struct s_144f3ea40_0 *v2;
    uint64_t v3, v4;
    uint8_t v5;
    uint8_t local_30[16];
    uint8_t local_20[8];

    v1 = (struct s_1442265b0_32 *)sub_14520d610();
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1442265b0_32 *)sub_144da10f0(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = ((struct s_14019bd30_0 *)(*(ptr_u *)(((char *)((void *)v1)) + 1616)));
    v1 = (struct s_1442265b0_32 *)sub_144f3ea40(v2, 1);
    if (v1 == NULL) {
        v1 = (struct s_1442265b0_32 *)sub_144f3ea40(v2, 141);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
    }
    VCALL(v1, 82)(v1, local_20);
    sub_140073530(((struct class_14670d520 *)(local_30)), *(uint32_u *)local_20, *(uint32_u *)&local_20[4]);
    v1 = (struct s_1442265b0_32 *)sub_144da3550(*(uint64_u *)&local_30[8]);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1442265b0_32 *)sub_1451036c0(((struct class_14670d520 *)(local_30)));
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v3 = sub_14315d8b0(((struct s_140014c20_0 *)(local_30)), 0x59d5b349);
    if ((uint8_t)sub_14315d8b0(((struct s_140014c20_0 *)(local_30)), 0x6d262a85) != 0) {
        v4 = (uint8_t)v3;
    } else {
        v4 = this->f0x30_32;
    }
    v5 = (uint8_t)v4 & 1;
    v1 = (struct s_1442265b0_32 *)((v4 & 0xffffffffffffff00) | v5);
    this->f0x30_8 = v5;
    if (v5 == this->f0x27_8) {
        this->f0x26_8 = 1;
    }
    return (uint64_t)v1;
}

void class_1465bd8e0::dtor()
{
    this->vt = ((struct class_1465bd8e0_vtbl *)((void *)&g_1465bd8e0));
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 16)), 1); return;
}

struct class_1465bd8e0 *class_1465bd8e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
