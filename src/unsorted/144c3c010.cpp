#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c3c010.h"
#include "unsorted/140004b40.h"
#include "unsorted/140264850.h"
#include "unsorted/1403cb700.h"
#include "unsorted/140486630.h"
#include "unsorted/140633340.h"
#include "unsorted/141db1b50.h"
#include "unsorted/14214a090.h"
#include "unsorted/1448bcda0.h"
#include "unsorted/144c3bf40.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f97130.h"

void class_146716780::vf13()
{
    uint32_t v1, v2, v3;

    v1 = this->f0x88_64;
    if ((v1 & 0x28) != 8) {
        if (((uint8_t)v1 & 0x20) != 0) {
            v2 = this->f0x98_32;
            if (v2 != 0) {
                ((struct class_146709eb0 *)(*(uint64_u *)&g_14ab83dd0))->sub_144c3c0c0(v2); return;
            }
        }
    } else {
        this->f0x98_32 = 0;
        v3 = *(uint32_u *)(this->f0x8_64 + 56);
        if (v3 != 0) {
            this->f0x98_32 = (uint32_t)sub_144c3c080(((struct class_1463ce780 *)(*(uint64_u *)&g_14ab83dd0)), v3);
        }
    }
    return;
}

int32_t sub_144c3c080(struct class_1463ce780 *a1, uint32_t a2)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab44350)));
    v1 = a1->vt->vf3(a1);
    a1->f0xc_32 = v1;
    a1->f0x10_32 = a2;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44350)));
    return v1;
}

void class_146709eb0::sub_144c3c0c0(uint32_t a2)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab44350)));
    if (this->f0x8_32 == a2) {
        this->f0x14_8 = 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44350))); return;
}

struct class_1467165f0 *sub_144c3c100(uint64_t a1)
{
    struct class_1467165f0 *v1;

    v1 = (struct class_1467165f0 *)sub_144f97130(160);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_1467165f0_vtbl *)((void *)&g_1467165f0));
    v1->f0x98_32 = 0;
    return v1;
}

struct class_1467165f0 *sub_144c3c140(uint64_t a1, void *a2)
{
    struct class_1467165f0 *v1;

    v1 = ((struct class_1467165f0 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_1467165f0_vtbl *)((void *)&g_1467165f0));
    v1->f0x98_32 = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}

void class_1467165f0::vf5()
{
    uint64_t v1;

    if (this->f0x8_64 == 0) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd8b48)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_1467165f0::vf13()
{
    uint32_t v1, v2, v4;
    struct s_144c3c1c0_32 *v3;

    v1 = this->f0x88_64;
    if ((v1 & 0x28) != 8) {
        if (((uint8_t)v1 & 0x20) != 0) {
            v2 = this->f0x98_32;
            if (v2 != 0) {
                ((struct class_146709eb0 *)(*(uint64_u *)&g_14ab83dc0))->sub_144c3c0c0(v2); return;
            }
        }
    } else {
        this->f0x98_32 = 0;
        v3 = (struct s_144c3c1c0_32 *)this->f0x8_64;
        v4 = v3->f0x38_32;
        if (v4 != 0) {
            this->f0x98_32 = (uint32_t)sub_144c3c230(((struct class_1463ce760 *)(*(uint64_u *)&g_14ab83dc0)), v4, v3->f0x3c_32);
        }
    }
    return;
}

int32_t sub_144c3c230(struct class_1463ce760 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab44350)));
    v1 = a1->vt->vf3(a1);
    a1->f0xc_32 = v1;
    a1->f0x10_32 = a2;
    a1->f0x18_32 = a3;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44350)));
    return v1;
}
