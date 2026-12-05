#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b3a660.h"
#include "unsorted/140118050.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140299090.h"
#include "unsorted/1408d06b0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140ea7550.h"
#include "unsorted/141561b30.h"
#include "unsorted/141a30020.h"
#include "unsorted/141b37510.h"
#include "unsorted/1427cec90.h"
#include "unsorted/144f97130.h"
#include "unsorted/14503d800.h"

void sub_145b3a660(struct s_145b3a660_0 *a1, uint32_t a2)
{
    struct class_1462f3350 *v1;
    uint64_t v2;
    void *v3, *v5;
    struct class_1462f3380 *v4;

    if (a2 != 2) {
        return;
    }
    v1 = (struct class_1462f3350 *)sub_144f97130(88);
    v1->f0x8_64 = 0;
    v1->vt = ((struct class_1462f3350_vtbl *)((void *)&g_1462f3350));
    ((struct class_14655e130 *)((struct class_14655e130 *)&v1->f0x10_64))->ctor_4();
    v1->f0x10_64 = (uint64_t)&g_1462f3370;
    a1->f0xf0_64 = (uint64_t)v1;
    ((struct class_1462f3350 *)(v1))->sub_145b3a760(((struct s_1401180c0_34 *)(a1)));
    v2 = a1->f0xf0_64;
    *(uint64_u *)&g_1478aef00 = v2;
    *(uint64_u *)&g_147bc7ee0 = v2;
    *(uint64_u *)&g_1478aef08 = v2 + 16;
    sub_141b37510(200, &g_1478acd38, 2);
    v3 = *(ptr_u *)&g_14abcc310;
    v4 = (struct class_1462f3380 *)VCALL(v3, 10)(v3, 32, 0);
    v4->f0x8_32 = 1;
    v4->f0x10_32 = 13;
    v4->f0x18_64 = (uint64_t)"_xboxseriesx";
    v4->vt = ((struct class_1462f3380_vtbl *)((void *)&g_1462f3380));
    v5 = (void *)a1->f0x88_64;
    VCALL(v5, 2)(v5, 13, v4);
    sub_145b3a810(((void *)(a1->f0x88_64)));
    sub_14503e5c0(((struct class_146568df0 *)(v4))); return;
}

void class_1462f3350::sub_145b3a760(struct s_1401180c0_34 *a2)
{
    if ((uint8_t)sub_145b3a7a0(((struct s_1401180c0_34 *)(this->f0x8_64))) != 0) {
        return;
    }
    this->f0x8_64 = (uint64_t)a2;
    this->vt->vf2(this, a2); return;
}

int32_t sub_145b3a7a0(struct s_145b3a7a0_0 *a1)
{
    if (a1 != NULL) {
        return sub_140299090(((void *)(a1->f0x90_64)));
    }
    return 0;
}

struct class_14655e130 *class_14655e130::ctor_4()
{
    this->vt = ((struct class_14655e130_vtbl *)((void *)&g_14655e130));
    this->f0x8_64 = 0xa971d5eff000000;
    this->f0x10_32 = 0x42100000;
    this->f0x3c_32 = 0;
    this->f0x40_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 20) = v256(0, 0, 0, 0);
    this->f0x31_64 = 0;
    return this;
}

void sub_145b3a810(void *a1)
{
    void *v1, *v3;
    struct class_146634410 *v2;

    v1 = *(ptr_u *)&g_14abcc310;
    v2 = (struct class_146634410 *)VCALL(v1, 10)(v1, 32, 0);
    v2->f0x8_32 = 1;
    v2->f0x10_32 = 21;
    v3 = ((char *)((void *)v2)) + 24;
    v2->vt = ((struct class_146634410_vtbl *)((void *)&g_146634410));
    sub_140eb6650(v3);
    sub_140ebba60(((struct s_140095400_0 *)(v3)), ((void *)("font_lib_efigs.swf")));
    VCALL(a1, 2)(a1, 21, v2);
    sub_14503e5c0(((struct class_146568df0 *)(v2))); return;
}
