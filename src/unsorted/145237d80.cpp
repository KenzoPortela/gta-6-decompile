#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145237d80.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400b4480.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1401a2420.h"
#include "unsorted/1403aa150.h"
#include "unsorted/1403aa170.h"
#include "unsorted/1403aa8b0.h"
#include "unsorted/140a78200.h"
#include "unsorted/140c29a10.h"
#include "unsorted/140cb5b20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144f3f640.h"
#include "unsorted/144fd4750.h"
#include "unsorted/144fefc30.h"
#include "unsorted/145238040.h"
#include "unsorted/145238060.h"
#include "unsorted/145eef140.h"

void class_14646d8b0::dtor()
{
    struct s_140cb6c30_0 *v1;
    void *v2, *v4, *v5, *v7, *v8, *v10;
    uint32_t v3;
    uint64_t v6, v9, v11;

    this->vt = ((struct class_14646d8b0_vtbl *)((void *)&g_14646d8b0));
    v1 = (struct s_140cb6c30_0 *)sub_144fd4840(this->f0x16_16);
    if (v1 != NULL) {
        sub_140cb6c30(v1, 0xffffffff);
        this->f0x16_16 = 0xffff;
    }
    if ((int8_t)this->f0x129_8 < 0) {
        sub_1403aa8b0(this);
    }
    sub_145237f20(((struct s_1401a2420_33 *)(this)), 0);
    sub_145238060(this);
    sub_145237f50(this);
    if ((uint8_t)(this->f0x138_8 - 14) < 8) {
        sub_1403aa170(this);
    }
    sub_144fefc30(((char *)((void *)this)) + 308);
    v2 = (void *)this->f0x38_64;
    v3 = this->f0x30_32;
    if (v3 != 0) {
        v4 = ((char *)(v2)) + 48;
        v5 = v2;
        do {
            v6 = 0;
            v7 = v4;
            do {
                v8 = ((char *)(v5)) + v6;
                if (sub_overflow_s8(0, *(uint8_t *)v8)) goto continue_b17;
                *(uint8_t *)v8 = 128;
                *(uint32_u *)(((char *)(v7)) - 4) = 0;
                v9 = *(uint64_u *)v7;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)(((char *)(v7)) - 8) = 0;
                *(uint64_u *)v7 = 0;
                *(uint32_u *)(((char *)(v7)) - 20) = 0;
                v10 = ((char *)(v7)) - 16;
                v11 = *(uint64_u *)v10;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                *(uint32_u *)(((char *)(v7)) - 24) = 0;
                *(uint64_u *)v10 = 0;
            continue_b17:
                v6 = v6 + 1;
                v7 = ((char *)(v7)) + 48;
            } while (v6 != 16);
            v5 = ((char *)(v5)) + 784;
            v4 = ((char *)(v4)) + 784;
        } while ((uint64_t)v5 != (uint64_t)v3 * 784 + (uint64_t)v2);
        v2 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    sub_145237f70(((struct s_144f3f640_0 *)(((char *)((void *)this)) + 24)));
    ((struct class_146208480 *)((struct class_146208480 *)this))->ctor(); return;
}

void class_146208480::ctor()
{
    this->vt = ((struct class_146208480_vtbl *)((void *)&g_146208480));
    return;
}

void sub_145237f20(struct s_145237f20_0 *a1, uint32_t a2)
{
    uint32_t v1;

    sub_1403aa150(a2);
    v1 = a1->f0xe4_32;
    a1->f0xe4_32 = a2;
    sub_1403aa180(v1); return;
}

uint64_t sub_145237f50(struct class_14646d8b0 *a1)
{
    uint64_t v1;

    a1->f0x8_64 = 0;
    v1 = (uint64_t)a1->vt->vf7__purecall;
    if (v1 != (uint64_t)sub_144e89130) {
        return ((fn_t)v1)(a1, sub_144e89130);
    }
    return v1;
}

void sub_145237f70(struct s_145237f70_0 *a1)
{
    uint64_t v1, v3, v5;
    struct s_145237f70_32 *v2;
    uint32_t v4;

    if (a1->f0x4_32 != 0) {
        v1 = 0;
        for (;;) {
            v2 = ((struct class_1465004b0 *)(*(ptr_u *)(a1->f0x8_64 + (v1 << 3))));
            if (v2 != NULL) {
                v3 = *(uint64_u *)v2->f0x0_64;
                if (v3 == (uint64_t)sub_140a78200) {
                    ((struct class_1465004b0 *)((struct class_1465004b0 *)v2))->dtor();
                    sub_144d9c130(((uint64_t)(v2)));
                } else if (v3 != (uint64_t)class_1465005b0__deleting_dtor) {
                    ((fn_t)v3)(v2, 1);
                } else {
                    ((struct class_1465004b0 *)((struct class_1465004b0 *)v2))->dtor();
                    sub_144d9c130(((uint64_t)(v2)));
                }
            }
            v1 = v1 + 1;
            if (v1 >= a1->f0x4_32) break;
        }
    }
    v4 = a1->f0x10_32 & 0x3fffff;
    if (v4 != *(uint32_u *)&g_146ba7c30) {
        sub_1400b4480(v4);
    }
    a1->f0x4_32 = 0;
    v5 = a1->f0x8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
