#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457e5680.h"
#include "unsorted/140004380.h"
#include "unsorted/140019da0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14031f560.h"
#include "unsorted/14050c330.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140590d30.h"
#include "unsorted/1405910f0.h"
#include "unsorted/140591110.h"
#include "unsorted/140591410.h"
#include "unsorted/1405949b0.h"
#include "unsorted/140863ea0.h"
#include "unsorted/14150e4b0.h"
#include "unsorted/1417f8560.h"
#include "unsorted/14194f140.h"
#include "unsorted/14195c2a0.h"
#include "unsorted/14196a050.h"
#include "unsorted/14196a080.h"
#include "unsorted/14196a0c0.h"
#include "unsorted/1419984e0.h"
#include "unsorted/141ac87d0.h"
#include "unsorted/141b7b630.h"
#include "unsorted/141fab780.h"
#include "unsorted/141fab800.h"
#include "unsorted/14225ee90.h"
#include "unsorted/14225f700.h"
#include "unsorted/1457c2690.h"
#include "unsorted/14582ac50.h"

void class_1462f2250::vf9()
{
    void *v1;
    uint64_t v2;
    struct s_14050c330_0 *v3;
    struct s_1405932b0_0 *v4;
    struct s_140591110_0 *v5;
    struct s_1405932b0_0 *v6;
    uint8_t local_30[16];

    if ((uint8_t)sub_1457e57c0(this->f0x148_32, ((void *)(this->f0x150_64)), 5) == 0) {
        v1 = ((char *)((void *)this)) + 56;
        if (this->f0x181_8 == 0) {
            v2 = sub_1457c2690((__clobbered_rcx & 0xffffffffffffff00) | this->f0x29_8);
            this->vt->vf25__purecall(this, (uint32_t)((v2 & 0xffffffffffffff00) | ((~(uint8_t)v2 | this->f0x17f_8) & 1)));
            this->vt->vf28__purecall(this, local_30);
            v3 = ((struct s_14050c330_0 *)(*(ptr_u *)local_30));
            v4 = ((struct s_14031f560_33 *)(*(ptr_u *)&local_30[8]));
            sub_1405932b0(v4);
            if (v4 != NULL && v3 != NULL) {
                sub_1457e5ab0(this, v3, this->f0x160_32 == 0);
                sub_14196a0c0(((struct s_14150e570_0 *)(v1)), v3, this->f0x160_32);
            }
            this->f0x181_8 = 1;
        }
        this->vt->vf28__purecall(this, local_30);
        v5 = ((struct s_14050c330_0 *)(*(ptr_u *)local_30));
        v6 = ((struct s_14031f560_33 *)(*(ptr_u *)&local_30[8]));
        sub_1405932b0(v6);
        if (v6 != NULL && v5 != NULL) {
            sub_1457e5810(((struct s_1457e5810_0 *)(v1)), v5);
        }
    }
    return;
}

void class_1462f6d60::vf28(struct s_140593400_0 *a2)
{
    uint32_t local_14;

    sub_140019da0(this->f0x188_32, &local_14);
    sub_14196a050(a2, local_14);
    return;
}

int32_t sub_1457e57c0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = (uint32_t)sub_1457e5870(a1, a2, a3);
    if (v1 != -1) {
        v2 = (uint64_t)a2 + (uint64_t)(v1 >> 4) * 400 + (uint64_t)(v1 & 0xf) * 24;
        return sub_140597ea0(*(uint32_u *)(v2 + 24), ((struct s_140597ea0_1 *)(*(uint64_u *)(v2 + 32))));
    }
    return 0;
}

int8_t sub_1457e5810(struct s_1457e5810_0 *a1, struct s_140591110_0 *a2)
{
    uint8_t v1, v2, v3;
    uint64_t v4;

    v1 = a1->f0x121_8;
    if (v1 == 0) {
        sub_14196a080(a2);
        v2 = a1->f0x121_8;
    } else {
        v2 = v1;
    }
    if ((v2 & 1) == 0) {
        if (a1->f0x122_8 != 0) {
            v3 = 1;
        } else {
            v4 = sub_1457e57c0(a1->f0x110_32, ((void *)(a1->f0x118_64)), 0);
            v3 = (uint8_t)v4 ^ 1;
        }
    } else {
        v3 = 0;
    }
    return v3;
}

int32_t sub_1457e5870(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v6, v9, v10, v11, v12, v13;
    uint128_t v4, v8;
    void *v7;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = v3 >> 7;
    for (;;) {
        v6 = v5 & (a1 - 1);
        v7 = ((char *)(a2)) + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 24) == a3) {
                    return v11 | (v6 << 4);
                }
                v12 = (v10 - 1) & v10;
                v10 = v12;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v13 = 0xffffffff;
            break;
        }
        v5 = v6 + 1;
    }
    return v13;
}

void class_14658f0c0::vf10()
{
    uint32_t local_14;

    sub_140019da0(this->f0x18_32, &local_14);
    if (local_14 != 0x4bcd2941) {
        sub_140864100(((struct class_1462f1ef0 *)(this)), 0xff6220a6); return;
    }
    return;
}

void class_1462f2250::vf10()
{
    void *v1;
    struct s_1405932b0_0 *v2;
    uint8_t local_20[16];

    this->vt->vf28__purecall(this, local_20);
    v1 = *(ptr_u *)local_20;
    v2 = ((struct s_14031f560_33 *)(*(ptr_u *)&local_20[8]));
    sub_1405932b0(v2);
    if (v2 != NULL && v1 != NULL) {
        sub_1457e59b0(v1);
    }
    return;
}

void sub_1457e59b0(void *a1)
{
    uint8_t local_20[16];

    ((struct class_146196780 *)((struct class_146196780 *)local_20))->ctor(sub_1457e5a20(a1));
    sub_1457e5bb0(a1, ((uint64_t)(local_20)));
    return;
}

struct class_146196780 *class_146196780::ctor(uint64_t a2)
{
    ((struct class_146196690 *)((struct class_146196690 *)this))->ctor();
    this->vt = ((struct class_146196780_vtbl *)((void *)&g_146196780));
    this->f0x8_64 = a2;
    return this;
}

uint64_t sub_1457e5a20(void *a1)
{
    bool v1;
    void *v2;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[32];

    sub_141ac87d0(local_30);
    v1 = (uint8_t)VCALL(a1, 3)(a1, local_30)   != 0;
    local_40 = v1 ? (uint64_t)a1 : 0;
    if (v1) {
        v2 = a1;
    } else {
        *(ptr_u *)local_30 = &local_38;
        *(ptr_u *)&local_30[8] = (void *)sub_14582ade0;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        local_38 = (uint64_t)&local_40;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_14194f720(a1, ((uint64_t)(local_30)));
        v2 = (void *)local_40;
    }
    return v2 != NULL ? (uint64_t)v2 : (uint64_t)a1;
}

void sub_1457e5ab0(struct class_1462f2250 *a1, void *a2, uint8_t a3)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1457e5ab0_32 *v3;
    uint8_t local_58[8];
    uint8_t local_50[16];
    uint8_t local_40[24];

    if (a1->f0x17e_8 != 0) {
        return;
    }
    sub_1457e5cf0(a1, a2, a1->f0x10_64);
    a1->f0x17e_8 = 1;
    v1 = sub_1457e5a20(a2);
    ((struct class_14630db60 *)((struct class_14630db60 *)local_58))->ctor();
    sub_1457e5bb0(a2, ((uint64_t)(local_58)));
    ((struct class_1461966e0 *)((struct class_1461966e0 *)local_50))->ctor(((void *)(v1)));
    sub_1457e5bb0(a2, ((uint64_t)(local_50)));
    sub_1457e5c70(a2);
    v2 = a1->f0x180_8 | a1->f0x17f_8;
    if ((a3 | a1->f0x179_8) != 1) {
        v3 = (struct s_1457e5ab0_32 *)a1->f0x30_64;
        if (v3 != NULL) {
            v3->f0x30f_8 = v2 & 1;
        }
    } else {
        ((struct class_146196730 *)((struct class_146196730 *)local_40))->ctor(((void *)(v1)), v2 & 1);
        sub_1457e5b90(((struct s_14050c330_0 *)(a1->f0x30_64)), ((uint64_t)(local_40)));
    }
    return;
}

void sub_1457e5b90(struct s_140591110_0 *a1, uint64_t a2)
{
    if (a1 != NULL) {
        sub_140591110(a1, a2); return;
    }
    return;
}

struct class_14630db60 *class_14630db60::ctor()
{
    this->vt = ((struct class_14630db60_vtbl *)((void *)&g_14630db60));
    return this;
}

void sub_1457e5bb0(void *a1, uint64_t a2)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a2;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_141fab800;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14059c060(a1, ((uint64_t)(local_20)));
    return;
}

struct class_1461966e0 *class_1461966e0::ctor(void *a2)
{
    ((struct class_146196690 *)((struct class_146196690 *)this))->ctor();
    this->vt = ((struct class_1461966e0_vtbl *)((void *)&g_1461966e0));
    this->f0x8_64 = (uint64_t)a2;
    return this;
}

struct class_146196690 *class_146196690::ctor()
{
    this->vt = ((struct class_146196690_vtbl *)((void *)&g_146196690));
    return this;
}

struct class_146196730 *class_146196730::ctor(void *a2, uint8_t a3)
{
    ((struct class_146196690 *)((struct class_146196690 *)this))->ctor();
    this->vt = ((struct class_146196730_vtbl *)((void *)&g_146196730));
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_8 = a3;
    return this;
}

void sub_1457e5c70(void *a1)
{
    uint64_t local_48;
    uint8_t local_40[16];
    uint8_t local_30[32];

    ((struct class_14630dbb0 *)((struct class_14630dbb0 *)local_40))->ctor(0);
    *(ptr_u *)local_30 = &local_48;
    *(ptr_u *)&local_30[8] = (void *)sub_14582c610;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    local_48 = (uint64_t)local_40;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_14195c340(a1, ((uint64_t)(local_30)));
    return;
}

struct class_14630dbb0 *class_14630dbb0::ctor(uint8_t a2)
{
    this->vt = ((struct class_14630dbb0_vtbl *)((void *)&g_14630dbb0));
    this->f0x8_8 = a2;
    return this;
}

void sub_1457e5cf0(struct class_1462f2250 *a1, void *a2, uint64_t a3)
{
    uint8_t local_71;
    uint8_t local_70[24];
    uint8_t local_58[24];
    uint8_t local_40[32];

    local_71 = a3 != 0;
    a1->f0x30_64 = 0;
    ((struct class_146315340 *)((struct class_146315340 *)local_58))->ctor(a2, a3);
    *(ptr_u *)local_40 = local_70;
    *(ptr_u *)&local_40[8] = (void *)sub_141fab780;
    *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
    *(ptr_u *)local_70 = a1;
    *(ptr_u *)&local_70[8] = local_58;
    *(ptr_u *)&local_70[16] = &local_71;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_14059c060(a2, ((uint64_t)(local_40)));
    return;
}

struct class_146315340 *class_146315340::ctor(void *a2, uint64_t a3)
{
    ((struct class_146315380 *)((struct class_146315380 *)this))->ctor(a2);
    this->vt = ((struct class_146315340_vtbl *)((void *)&g_146315340));
    this->f0x10_64 = a3;
    return this;
}
