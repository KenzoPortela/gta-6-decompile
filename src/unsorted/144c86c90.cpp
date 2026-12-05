#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c86c90.h"
#include "unsorted/140001000.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1401ad270.h"
#include "unsorted/140264850.h"
#include "unsorted/140486630.h"
#include "unsorted/140633340.h"
#include "unsorted/143c43ee0.h"
#include "unsorted/1448d0c10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/14503f7e0.h"

void sub_144c86c90(uint64_t a1)
{
    ((struct class_1467009f0 *)((struct class_1467009f0 *)sub_144f97130(200)))->ctor(a1); return;
}

struct class_1467009f0 *sub_144c86cc0(uint64_t a1, void *a2)
{
    struct class_1467009f0 *v1;

    v1 = ((struct class_1467009f0 *)(*(ptr_u *)a2));
    ((struct class_1467009f0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 208;
    return v1;
}

struct class_1467009f0 *class_1467009f0::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_1467009f0_vtbl *)((void *)&g_1467009f0));
    this->f0xa0_64 = a2 + 56;
    this->f0xa8_8 = this->f0xa8_8 & 0xfc;
    this->f0xb0_64 = 0;
    this->f0x98_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    return this;
}

struct class_1467009f0 *class_1467009f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1467009f0::vf5()
{
    uint64_t v1;

    if (this->f0x8_64 == 0) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd67c0)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_1467009f0::vf40()
{
    struct s_144c86dc0_33 *v1;
    uint64_t v2;
    struct s_144c86dc0_34 *v3;
    void *v4;

    if (*(uint32_u *)(this->f0x8_64 + 72) == 0) {
        return;
    }
    v1 = (struct s_144c86dc0_33 *)sub_143c43ee0(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    v2 = sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 152)));
    if (v2 == 0) {
        v2 = *(uint64_u *)&g_14ab56e38;
    }
    if (((v2 == 0) | (v1 == NULL)) == 0) {
        v3 = (struct s_144c86dc0_34 *)sub_1401b01d0(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = (void *)v3->f0x10_64;
            if (v4 != NULL) {
                VCALL(v4, 33)(v4, v2, *(uint32_u *)(this->f0x8_64 + 72)); return;
            }
        }
    }
    return;
}

void class_1467009f0::dtor()
{
    this->vt = ((struct class_1467009f0_vtbl *)((void *)&g_1467009f0));
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 152)));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
