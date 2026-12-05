#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422ca480.h"
#include "unsorted/1404f4210.h"
#include "unsorted/140669c40.h"
#include "unsorted/14076bde0.h"
#include "unsorted/14132b5d0.h"
#include "unsorted/1419e9770.h"
#include "unsorted/141bc1ba0.h"
#include "unsorted/1422ae800.h"
#include "unsorted/1422ca0e0.h"
#include "unsorted/1422ca170.h"
#include "unsorted/1422ca200.h"
#include "unsorted/1422ca290.h"
#include "unsorted/1422ca320.h"
#include "unsorted/142a21960.h"
#include "unsorted/142a453c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457988c0.h"

int8_t class_14619de90__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422af0d0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14630f3c0__vf3(((uint64_t)((struct class_14630f3c0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14619de90__vf4(uint64_t a1, void *a2)
{
    sub_1422af0d0(a2);
    return a2;
}

int32_t sub_1422ca4e0(void)
{
    return 424;
}

void class_14619de90::vf45(void *a2)
{
    uint32_t v1;
    uint32_t local_c;

    v1 = *(uint32_u *)a2;
    if (v1 != 0x5aae9029) {
        if (v1 == 0x4374abeb) {
            if (this->f0x188_64 != 0 || this->f0x190_32 != 0) {
                this->f0x188_64 = 0;
                this->f0x190_32 = 0;
                sub_1422ca5f0(((struct s_1404f4210_37 *)(((char *)((void *)this)) + 368)), 0, 0);
            }
            sub_1422ca5e0(((struct s_1404f4210_37 *)(((char *)((void *)this)) + 368)), this->f0x198_64);
            goto L_b10;
        }
        if (v1 != 0x8e857c73) {
            local_c = v1;
            sub_142a22570(((struct class_14630f060 *)(this)), &local_c);
            return;
        }
    }
    if (this->f0x198_64 != 0) {
        this->f0x198_64 = 0;
        sub_1422ca5e0(((struct s_1404f4210_37 *)(((char *)((void *)this)) + 368)), 0);
    }
    sub_1422ca5f0(((struct s_1404f4210_37 *)(((char *)((void *)this)) + 368)), this->f0x188_64, this->f0x190_32);
L_b10:
    sub_14076c100(((struct s_14050c330_0 *)(this)), 512);
    this->sub_1422ca610();
    this->f0x1a3_8 = 0;
    return;
}

void sub_1422ca5e0(struct s_1422ca5e0_0 *a1, uint64_t a2)
{
    if (a1->f0x8_64 != a2) {
        sub_1419e9a50(a1); return;
    }
    return;
}

void sub_1422ca5f0(struct s_1422ca5f0_0 *a1, uint64_t a2, uint32_t a3)
{
    if (a1->f0x0_64 != a2) {
        sub_1419e9a50(a1); return;
    }
    if (a1->f0x10_32 != a3) {
        sub_1419e9a50(a1); return;
    }
    return;
}

void class_14619de90::sub_1422ca610()
{
    if (this->f0x1a1_8 == 1) {
        this->f0x1a2_8 = 1;
    }
    return;
}

void class_14619e0b8::ctor(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 40;
    *(ptr_u *)v1 = (void *)&g_14619de90;
    *(ptr_u *)(((char *)((void *)this)) - 32) = (void *)&g_14619e078;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_14619e088;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_14619e098;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_14619e0a8;
    this->vt = ((struct class_14619e0b8_vtbl *)((void *)&g_14619e0b8));
    this->f0x140_64 = (uint64_t)&g_14619e0d0;
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)this)) + 328)));
    ((struct class_14630f060 *)((struct class_14630f060 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_14619e0a8::ctor(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 32;
    *(ptr_u *)v1 = (void *)&g_14619de90;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_14619e078;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_14619e088;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_14619e098;
    this->vt = ((struct class_14619e0a8_vtbl *)((void *)&g_14619e0a8));
    this->f0x8_64 = (uint64_t)&g_14619e0b8;
    this->f0x148_64 = (uint64_t)&g_14619e0d0;
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)this)) + 336)));
    ((struct class_14630f060 *)((struct class_14630f060 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_14619e098::ctor(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 24;
    *(ptr_u *)v1 = (void *)&g_14619de90;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_14619e078;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_14619e088;
    this->vt = ((struct class_14619e098_vtbl *)((void *)&g_14619e098));
    this->f0x8_64 = (uint64_t)&g_14619e0a8;
    this->f0x10_64 = (uint64_t)&g_14619e0b8;
    this->f0x150_64 = (uint64_t)&g_14619e0d0;
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)this)) + 344)));
    ((struct class_14630f060 *)((struct class_14630f060 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_14619e088::ctor(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 16;
    *(ptr_u *)v1 = (void *)&g_14619de90;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_14619e078;
    this->vt = ((struct class_14619e088_vtbl *)((void *)&g_14619e088));
    this->f0x8_64 = (uint64_t)&g_14619e098;
    this->f0x10_64 = (uint64_t)&g_14619e0a8;
    this->f0x18_64 = (uint64_t)&g_14619e0b8;
    this->f0x158_64 = (uint64_t)&g_14619e0d0;
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)this)) + 352)));
    ((struct class_14630f060 *)((struct class_14630f060 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_14619e078::ctor(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 8;
    *(ptr_u *)v1 = (void *)&g_14619de90;
    this->vt = ((struct class_14619e078_vtbl *)((void *)&g_14619e078));
    this->f0x8_64 = (uint64_t)&g_14619e088;
    this->f0x10_64 = (uint64_t)&g_14619e098;
    this->f0x18_64 = (uint64_t)&g_14619e0a8;
    this->f0x20_64 = (uint64_t)&g_14619e0b8;
    this->f0x160_64 = (uint64_t)&g_14619e0d0;
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)this)) + 360)));
    ((struct class_14630f060 *)((struct class_14630f060 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

struct class_14619dba0 *class_14619dba0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14619dba0_vtbl *)((void *)&g_14619de90));
    this->f0x8_64 = (uint64_t)&g_14619e078;
    this->f0x10_64 = (uint64_t)&g_14619e088;
    this->f0x18_64 = (uint64_t)&g_14619e098;
    this->f0x20_64 = (uint64_t)&g_14619e0a8;
    this->f0x28_64 = (uint64_t)&g_14619e0b8;
    this->f0x168_64 = (uint64_t)&g_14619e0d0;
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)this)) + 368)));
    ((struct class_14630f060 *)((struct class_14630f060 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_14619dba0::vf3(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_141bc1ba0)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_14619de90__vf3(((uint64_t)((struct class_14619de90 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_14619dba0__vf4(uint64_t a1, void *a2)
{
    sub_141bc1ba0(a2);
    return a2;
}

void *class_14619dba0::vf5(void *a2)
{
    class_14619de90__vf4(((uint64_t)((struct class_14619de90 *)__noarg)), a2);
    return a2;
}
