#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142532f60.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140019da0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140087aa0.h"
#include "unsorted/1400b1060.h"
#include "unsorted/1400b18d0.h"
#include "unsorted/140154e60.h"
#include "unsorted/140188d30.h"
#include "unsorted/140198500.h"
#include "unsorted/1402ad250.h"
#include "unsorted/1407bb7b0.h"
#include "unsorted/140e0cdc0.h"
#include "unsorted/1410161a0.h"
#include "unsorted/14175b520.h"
#include "unsorted/1419177c0.h"
#include "unsorted/1432eeb90.h"
#include "unsorted/1435ccc30.h"
#include "unsorted/1440d7ac0.h"
#include "unsorted/144e3af50.h"
#include "unsorted/14505b0d0.h"
#include "unsorted/145162130.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/1456a4c70.h"

struct class_1461fb8f0 *class_1461fb8f0::deleting_dtor(uint32_t a2)
{
    struct s_142532f60_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147647430));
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

int8_t class_1461fb8f0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x389783cf) | (a2 == 0x821765d1);
}

void *class_1461fb8f0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x821765d1;
    return a2;
}

void *sub_142533060(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x389783cf;
    return a2;
}

void class_1461fb8f0::vf4()
{
    struct s_142533070_33 *v1;
    uint8_t local_30[16];

    ((struct class_146300e48 *)((struct class_146300e48 *)local_30))->ctor_22();
    sub_14505b690(((struct class_1465eac40 *)(local_30)), ((void *)(*(uint64_u *)(this->f0x10_64 + 16))));
    v1 = (struct s_142533070_33 *)sub_142533360(this->f0x2c_32, ((struct s_140154e60_2 *)(*(uint64_u *)&local_30[8])));
    if (v1 != NULL) {
        sub_1419177c0(v1->f0xc_32, v1->f0x10_64, ((char *)((void *)this)) + 40, __noarg);
    }
    return;
}

void class_1461fb8f0::vf11()
{
    struct s_1400b18d0_1 *v1;
    uint32_t local_3c;
    uint8_t local_38[16];

    ((struct class_146300e48 *)((struct class_146300e48 *)local_38))->ctor_22();
    sub_14505b690(((struct class_1465eac40 *)(local_38)), ((void *)(*(uint64_u *)(this->f0x10_64 + 16))));
    v1 = (struct s_1400b18d0_1 *)sub_142533360(this->f0x2c_32, ((struct s_140154e60_2 *)(*(uint64_u *)&local_38[8])));
    if (v1 != NULL) {
        sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_38[8] + 48), &local_3c);
        sub_1400b18d0(((struct s_1400b0a80_32 *)(this->f0x20_64)), v1, local_3c);
    }
    return;
}

void class_1461fb8f0::vf12()
{
    sub_1425331e0(this, 1);
    sub_142533260(this, 1); return;
}

void class_1461fb8f0::vf13(uint32_t a2)
{
    if ((uint8_t)sub_140087aa0(a2) == 0) {
        return;
    }
    sub_1425331e0(this, 0);
    sub_142533260(this, 0); return;
}

void class_1461fb8f0::vf17(uint32_t a2)
{
    if (a2 != 1) {
        return;
    }
    sub_1425331e0(this, 0);
    sub_142533260(this, 1); return;
}

void sub_1425331e0(struct class_1461fb8f0 *a1, uint32_t a2)
{
    struct s_1425331e0_33 *v1;
    uint32_t local_3c;
    uint8_t local_38[16];

    a1->f0x2c_32 = a2;
    ((struct class_146300e48 *)((struct class_146300e48 *)local_38))->ctor_22();
    sub_14505b690(((struct class_1465eac40 *)(local_38)), ((void *)(*(uint64_u *)(a1->f0x10_64 + 16))));
    v1 = (struct s_1425331e0_33 *)sub_142533360(a1->f0x2c_32, ((struct s_140154e60_2 *)(*(uint64_u *)&local_38[8])));
    if (v1 != NULL) {
        sub_1419177c0(v1->f0xc_32, v1->f0x10_64, ((char *)((void *)a1)) + 40, __noarg);
        sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_38[8] + 48), &local_3c);
        sub_1400b18d0(((struct s_1400b0a80_32 *)(a1->f0x20_64)), v1, local_3c);
    }
    return;
}

void sub_142533260(struct s_142533260_0 *a1, uint8_t a2)
{
    struct s_142533260_32 *v1;
    struct s_142533260_33 *v2;
    uint16_t v3;
    uint32_t v4, v8;
    void *v5;
    uint64_t v6;
    struct s_142533260_36 *v7;
    uint32_t local_5c;
    uint8_t local_58[16];

    a1->f0x30_8 = a2;
    v1 = (struct s_142533260_32 *)sub_1456a4c70(((struct s_1400b0a80_32 *)(a1->f0x20_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142533260_33 *)sub_145162130(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x2c_32 == 0) {
        v3 = v2->f0x54_16;
        if (v3 != 0xffff) {
            sub_1435cf2d0(a2, v3); return;
        }
    } else {
        ((struct class_146300e48 *)((struct class_146300e48 *)local_58))->ctor_22();
        sub_14505b690(((struct class_1465eac40 *)(local_58)), ((void *)(*(uint64_u *)(a1->f0x10_64 + 16))));
        v4 = v2->f0x2c_32;
        if (v4 == 0) {
            return;
        }
        v5 = (void *)v2->f0x30_64;
        v6 = 0;
        do {
            v7 = ((struct s_14003d350_40 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v5)) + v6) + 224)));
            if (v7 == NULL) goto continue_b8;
            sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_58[8] + 48), &local_5c);
            v8 = v7->f0x110_32;
            if (v8 == local_5c) {
                sub_1440d7ac0(v2, a2, v8);
            }
        continue_b8:
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    }
    return;
}

uint64_t sub_142533360(uint32_t a1, struct s_142533360_1 *a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_28[4];
    uint8_t local_24[4];
    uint8_t local_20[8];
    uint8_t local_18[8];

    if (a1 == 0) {
        sub_140019da0(a2->f0x24_32, local_28);
        v1 = (uint64_t)local_20;
        v2 = a2->f0x28_64;
        v3 = (uint64_t)local_28;
    } else {
        if (a1 != 1) {
            return 0;
        }
        sub_140019da0(a2->f0x20_32, local_24);
        v1 = (uint64_t)local_18;
        v2 = a2->f0x28_64;
        v3 = (uint64_t)local_24;
    }
    sub_140198500(v2, ((void *)(v1)));
    return ((uint64_t)(sub_1407bb7b0(*(uint64_u *)v1, *(uint32_u *)v3)));
}

int32_t class_146504940__vf1(void)
{
    return *(uint32_u *)&g_1499aa02c;
}

void class_1461fb8f0::dtor()
{
    this->vt = ((struct class_1461fb8f0_vtbl *)((void *)&g_1461fb8f0));
    sub_14175b640(((struct s_14175b640_0 *)(this->f0x20_64)));
    sub_144e3af50(((char *)((void *)this)) + 40);
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}
