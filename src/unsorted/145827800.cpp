#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145827800.h"
#include "unsorted/140007980.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1403365c0.h"
#include "unsorted/14037f370.h"
#include "unsorted/1404a9130.h"
#include "unsorted/14066d030.h"
#include "unsorted/1429e7930.h"
#include "unsorted/144e510e0.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/14551cc70.h"

struct class_146308390 *class_146308390::vf0(uint32_t a2)
{
    struct s_145827800_32 *v1;

    ((struct class_1465283f0 *)((struct class_1465283f0 *)this))->ctor_7();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc4f58));
        sub_14551cc70(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_1465283f0::ctor_7()
{
    this->vt = ((struct class_1465283f0_vtbl *)((void *)&g_146308390));
    sub_14037f370(this);
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 32)));
    this->vt = ((struct class_1465283f0_vtbl *)((void *)&g_1465283f0));
    sub_1451f2560(((struct s_144f15400_0 *)(((char *)((void *)this)) + 16)));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}
