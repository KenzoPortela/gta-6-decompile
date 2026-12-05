#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142456550.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/140007d70.h"
#include "unsorted/14004c030.h"
#include "unsorted/14006b940.h"
#include "unsorted/140188d30.h"
#include "unsorted/1404caea0.h"
#include "unsorted/14050ef30.h"
#include "unsorted/140989c90.h"
#include "unsorted/140d1a9a0.h"
#include "unsorted/140d44340.h"
#include "unsorted/140fbb810.h"
#include "unsorted/1423f4a80.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1450864d0.h"

uint64_t class_1461df090__vf1(uint64_t a1, uint64_t a2)
{
    struct s_142456550_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149d27508)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475a0af0));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                }
                ((struct class_1461d7f80 *)((struct class_1461d7f80 *)v8))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149d27508)));
                return (uint64_t)v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    v8 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149d27508)));
    return (uint64_t)v8;
}

void sub_142456610(void)
{
    return;
}

void *class_1461df090__vf4(uint64_t a1, void *a2)
{
    sub_1450864d0(((struct s_14007c4d0_32 *)(&g_1475a0b00)), a2);
    return a2;
}

void class_1461df090__vf5(uint64_t a1, uint8_t a2)
{
    if (a2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149d27508))); return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149d27508))); return;
}

struct class_1461d7f80 *class_1461d7f80::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_1461d7f80_vtbl *)((void *)&g_1461d7f80));
    ((struct class_14631e190 *)((struct class_14631e190 *)((uint64_t)this + 104)))->ctor(((void *)(a2)), ((struct class_1465a9f20 *)(this)));
    return this;
}

struct class_1461d7f80 *class_1461d7f80::deleting_dtor(uint32_t a2)
{
    struct s_1424566a0_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475a0af0));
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

void class_1461d7f80::vf2(uint32_t a2)
{
    sub_14050ef30(((struct class_14631d910 *)(((char *)((void *)this)) + 104)), a2); return;
}

void *class_1461d7f80__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xd2375a30;
    return a2;
}

uint64_t class_1461d7f80__vf8(void)
{
    return 0xcf3228eb;
}

int8_t class_1461d7f80::vf24()
{
    uint64_t v1;
    uint8_t v2;

    if (this->f0x80_16 == 0) {
        v1 = sub_140fbbe00(((struct class_14631d910 *)(((char *)((void *)this)) + 104)), 1);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}

void class_1461d7f80::vf29()
{
    uint64_t v1;

    ((struct class_14631e190 *)((struct class_14631e190 *)((uint64_t)this + 104)))->vf1(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))), 0);
    v1 = this->f0x48_64 + 30;
    *(uint16_u *)v1 = *(uint16_u *)v1 | 0x200;
    return;
}

void class_1461d7f80::vf30()
{
    sub_14098f430(((struct class_14631d910 *)(((char *)((void *)this)) + 104))); return;
}

void class_1461d7f80::dtor()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 104;
    this->vt = ((struct class_1461d7f80_vtbl *)((void *)&g_1461d7f80));
    sub_14098f430(((struct class_14631d910 *)(v1)));
    ((struct class_14631e190 *)((struct class_14631e190 *)v1))->dtor();
    sub_14098eee0(((struct class_146307400 *)(this))); return;
}
