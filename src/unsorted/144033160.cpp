#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144033160.h"
#include "unsorted/140001000.h"
#include "unsorted/140008d70.h"
#include "unsorted/140013790.h"
#include "unsorted/140057650.h"
#include "unsorted/140067900.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14047ee80.h"
#include "unsorted/140b5dc20.h"
#include "unsorted/14121f300.h"
#include "unsorted/14134a500.h"
#include "unsorted/14134a530.h"
#include "unsorted/1419cd410.h"
#include "unsorted/14402cc00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144faf710.h"
#include "unsorted/144fb0750.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

struct class_14658de90 *class_14658de90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t sub_144033190(struct s_144033190_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_144033190_32 *v4;
    uint8_t v5;

    v1 = a1->f0x20_16;
    if (v1 == 0) {
        return 1;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = 1;
    for (;;) {
        v4 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3) - 8)));
        if (v4 == NULL) {
            v5 = 1;
        } else {
            v5 = v4->f0x28_32 != a2;
        }
        if (v5 == 0) break;
        if (v3 < v1) {
            v3 = v3 + 1;
        } else {
            break;
        }
    }
    return v5;
}

int8_t class_14658de90__vf6(uint64_t a1, void *a2)
{
    uint32_t local_14;

    sub_144033230(&local_14);
    return local_14 == *(uint32_u *)a2;
}

void *class_14658de90__vf7(uint64_t a1, void *a2)
{
    sub_144033230(a2);
    return a2;
}

struct class_14659e650 *class_14658de90__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c704f0));
}

void sub_144033230(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c70500;
    return;
}

void class_14658de90::dtor()
{
    uint64_t v1, v4;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v3;
    uint64_t local_30;

    this->vt = ((struct class_14658de90_vtbl *)((void *)&g_14658de90));
    this->sub_1440334d0();
    if (this->f0x52_16 != 0) {
        v1 = this->f0x48_64;
        sub_144fc9930(&local_30, 0);
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        sub_144fd9d80(local_30);
    }
    v2 = (void *)this->f0x38_64;
    v3 = this->f0x30_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                ((struct class_14658df20 *)((struct class_14658df20 *)((uint64_t)v5 + 24)))->dtor();
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                ((struct class_14658df20 *)((struct class_14658df20 *)((uint64_t)v5 + 208)))->dtor();
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                ((struct class_14658df20 *)((struct class_14658df20 *)((uint64_t)v5 + 392)))->dtor();
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                ((struct class_14658df20 *)((struct class_14658df20 *)((uint64_t)v5 + 576)))->dtor();
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                ((struct class_14658df20 *)((struct class_14658df20 *)((uint64_t)v5 + 760)))->dtor();
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                ((struct class_14658df20 *)((struct class_14658df20 *)((uint64_t)v5 + 944)))->dtor();
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                ((struct class_14658df20 *)((struct class_14658df20 *)((uint64_t)v5 + 1128)))->dtor();
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                ((struct class_14658df20 *)((struct class_14658df20 *)((uint64_t)v5 + 1312)))->dtor();
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                ((struct class_14658df20 *)((struct class_14658df20 *)((uint64_t)v5 + 1496)))->dtor();
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                ((struct class_14658df20 *)((struct class_14658df20 *)((uint64_t)v5 + 1680)))->dtor();
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                ((struct class_14658df20 *)((struct class_14658df20 *)((uint64_t)v5 + 1864)))->dtor();
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                ((struct class_14658df20 *)((struct class_14658df20 *)((uint64_t)v5 + 2048)))->dtor();
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                ((struct class_14658df20 *)((struct class_14658df20 *)((uint64_t)v5 + 2232)))->dtor();
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                ((struct class_14658df20 *)((struct class_14658df20 *)((uint64_t)v5 + 2416)))->dtor();
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                ((struct class_14658df20 *)((struct class_14658df20 *)((uint64_t)v5 + 2600)))->dtor();
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                ((struct class_14658df20 *)((struct class_14658df20 *)((uint64_t)v5 + 2784)))->dtor();
            }
            v4 = v4 + 2960;
        } while ((uint64_t)v3 * 2960 != v4);
        v2 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    sub_144fc9930(&local_30, 0);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    sub_144fd9d80(local_30);
    this->f0x38_64 = 0;
    this->f0x30_32 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    this->f0x38_64 = 0;
    ((struct class_146597cb0 *)((struct class_146597cb0 *)this))->ctor();
    return;
}

void class_14658de90::sub_1440334d0()
{
    void *v1;

    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x40_64 = 0;
    return;
}

void class_146597cb0::ctor()
{
    uint16_t v1, v7;
    struct s_144033500_32 *v2;
    uint32_t v3;
    uint64_t v4, v5, v9, v12, v13;
    struct s_144033500_33 *v6;
    void *v8;
    struct s_144033500_34 *v10;
    int32_t v11;
    uint64_t local_18;

    this->vt = ((struct class_146597cb0_vtbl *)((void *)&g_146597c80));
    v1 = this->f0x20_16;
    for (;;) {
        if (v1 == 0) break;
        v2 = ((struct s_140481920_32 *)(*(ptr_u *)this->f0x18_64));
        if (v2 == NULL) continue;
        v3 = (uint32_t)v1 - 1;
        if (v1 != 1) {
            v4 = 0;
            do {
                v5 = this->f0x18_64 + (v4 << 3);
                *(uint64_u *)v5 = *(uint64_u *)(v5 + 8);
                v4 = v4 + 1;
            } while (v3 != v4);
        }
        this->f0x20_16 = v3;
        VCALL(this, 5)(this);
        v2->f0x10_64 = 0;
        VCALL(v2, 2)(v2);
        v1 = this->f0x20_16;
    }
    v6 = (struct s_144033500_33 *)this->f0x10_64;
    if (v6 != NULL) {
        v7 = v6->f0x20_16;
        if (v7 != 0) {
            v8 = (void *)v6->f0x18_64;
            v9 = 0;
            for (;;) {
                v10 = ((struct s_140001830_35 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3))));
                if ((void *)v10 == this) break;
                v9 = v9 + 1;
                if (v7 == v9) goto L_b8;
            }
            v11 = (uint32_t)v7 - 1;
            if (v11 > (int32_t)v9) {
                do {
                    v12 = v6->f0x18_64 + (v9 << 3);
                    *(uint64_u *)v12 = *(uint64_u *)(v12 + 8);
                    v9 = v9 + 1;
                } while (v9 < (uint32_t)v11);
                v8 = (void *)(uint64_t)(uint32_t)v11;
            }
            v6->f0x20_16 = v11;
            VCALL(v6, 5)(v6, v10, v8);
            v10->f0x10_64 = 0;
        }
    }
L_b8:
    if (this->f0x22_16 != 0) {
        v13 = this->f0x18_64;
        sub_144fc9930(&local_18, 0);
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        sub_144fd9d80(local_18);
    }
    this->vt = ((struct class_146597cb0_vtbl *)((void *)&g_146597cb0));
    return;
}

struct class_146597cb0 *class_146597cb0::vf0(uint32_t a2)
{
    this->vt = ((struct class_146597cb0_vtbl *)((void *)&g_146597cb0));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_146597c80 *class_146597c80::vf0(uint32_t a2)
{
    ((struct class_146597cb0 *)((struct class_146597cb0 *)this))->ctor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14658de48__vf1(void)
{
    return;
}

void sub_144033690(uint64_t a1, struct class_14658de48 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14658de48 *)(a2))->ctor(); return;
}

void sub_1440336a0(uint64_t a1, struct class_146209118 *a2)
{
    ((struct class_146209118 *)(a2))->dtor_2(); return;
}

void class_146209118::dtor_2()
{
    uint64_t v1, v2, v5, v8;
    void *v3;
    uint32_t v4, v7;
    struct class_14658df20 *v6;
    uint64_t local_28;

    sub_14402db30(((struct s_141d1b8d0_1 *)(this)));
    v1 = this->f0x100_64;
    this->f0xfc_32 = 0;
    sub_144fc9930(&local_28, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_28);
    this->f0x100_64 = 0;
    this->f0xf8_32 = 0;
    sub_144fc9930(&local_28, 0);
    sub_144fd9d80(local_28);
    this->f0x100_64 = 0;
    if (this->f0xe2_16 != 0) {
        v2 = this->f0xd8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_14658de90 *)((struct class_14658de90 *)((uint64_t)this + 88)))->dtor();
    v3 = (void *)this->f0x50_64;
    v4 = this->f0x4c_32;
    if (v4 != 0) {
        v5 = 0;
        do {
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v3)) + v5 + 8))));
            v5 = v5 + 16;
        } while ((uint64_t)v4 << 4 != v5);
        v3 = (void *)this->f0x50_64;
    }
    this->f0x4c_32 = 0;
    sub_144fc9930(&local_28, 0);
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    sub_144fd9d80(local_28);
    this->f0x50_64 = 0;
    this->f0x48_32 = 0;
    sub_144fc9930(&local_28, 0);
    sub_144fd9d80(local_28);
    this->f0x50_64 = 0;
    v6 = (struct class_14658df20 *)this->f0x40_64;
    v7 = this->f0x3c_32;
    if (v7 != 0) {
        v8 = (uint64_t)v7 * 184;
        do {
            ((struct class_14658df20 *)(v6))->dtor();
            v6 = ((struct class_14658df20 *)(((char *)((void *)v6)) + 184));
            v8 = v8 - 184;
        } while (v8 != 0);
        v6 = (struct class_14658df20 *)this->f0x40_64;
    }
    this->f0x3c_32 = 0;
    sub_144fc9930(&local_28, 0);
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    sub_144fd9d80(local_28);
    this->f0x40_64 = 0;
    this->f0x38_32 = 0;
    sub_144fc9930(&local_28, 0);
    sub_144fd9d80(local_28);
    this->f0x40_64 = 0;
    this->vt = ((struct class_146209118_vtbl *)((void *)&g_146209118));
    sub_144faf870(this);
    return;
}
