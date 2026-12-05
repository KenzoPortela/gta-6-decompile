#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14190e0a0.h"
#include "unsorted/140007980.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/140188d30.h"
#include "unsorted/140317110.h"
#include "unsorted/140835770.h"
#include "unsorted/1409517a0.h"
#include "unsorted/140989c90.h"
#include "unsorted/140c73520.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dda430.h"
#include "unsorted/1452cbb00.h"

struct class_1461dc550 *class_1461dc550::deleting_dtor(uint32_t a2)
{
    struct s_14190e0a0_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475a4620));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0xffffff) | (v5 & 0x7f000000);
        v7 = v1->f0x20_64;
        v8 = v3 == v7;
        v1->f0x20_64 = v8 ? ((v3 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v3 != v7) {
            v3 = v8 ? v3 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1461dc550::dtor()
{
    struct s_1409519a0_0 *v1;
    struct s_140835bc0_0 *v2, *v4, *v6, *v8;
    struct s_1409519a0_0 *v3;
    struct s_1409519a0_0 *v5;
    struct s_1409519a0_0 *v7;

    this->vt = ((struct class_1461dc550_vtbl *)((void *)&g_1461dc550));
    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 104)));
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    if (this->f0x438_32 != 0) {
        v2 = (struct s_140835bc0_0 *)this->f0x48_64;
        sub_1452cda10(((void *)(this->f0x40_64)));
        sub_140835bc0(v2);
    }
    v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 112)));
    if (v3 != NULL) {
        sub_1409519a0(v3, 1, 0x7585d45d);
    }
    if (this->f0x7e8_32 != 0) {
        v4 = (struct s_140835bc0_0 *)this->f0x48_64;
        sub_1452cda10(((void *)(this->f0x40_64)));
        sub_140835bc0(v4);
    }
    v5 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 120)));
    if (v5 != NULL) {
        sub_1409519a0(v5, 1, 0x7585d45d);
    }
    if (this->f0xb98_32 != 0) {
        v6 = (struct s_140835bc0_0 *)this->f0x48_64;
        sub_1452cda10(((void *)(this->f0x40_64)));
        sub_140835bc0(v6);
    }
    v7 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 128)));
    if (v7 != NULL) {
        sub_1409519a0(v7, 1, 0x7585d45d);
    }
    if (this->f0xf48_32 != 0) {
        v8 = (struct s_140835bc0_0 *)this->f0x48_64;
        sub_1452cda10(((void *)(this->f0x40_64)));
        sub_140835bc0(v8);
    }
    sub_144de1380(((char *)((void *)this)) + 3866);
    this->f0xbe0_64 = 32;
    sub_144de1380(((char *)((void *)this)) + 2922);
    this->f0x830_64 = 32;
    sub_144de1380(((char *)((void *)this)) + 1978);
    this->f0x480_64 = 32;
    sub_144de1380(((char *)((void *)this)) + 1034);
    this->f0xd0_64 = 32;
    sub_14098eee0(((struct class_146307400 *)(this))); return;
}
