#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a50a60.h"
#include "unsorted/140007980.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bd0a0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/14194a1d0.h"
#include "unsorted/1419cdf00.h"
#include "unsorted/141cf08a0.h"
#include "unsorted/142ffc140.h"
#include "unsorted/145402550.h"
#include "unsorted/1455060a0.h"

struct class_1463b5390 *class_1463b5390::vf3(uint32_t a2)
{
    struct s_145a50a60_32 *v1;

    this->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499a9fe0));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_1463b5390::ctor_2()
{
    this->vt = ((struct class_1463b5390_vtbl *)((void *)&g_1463b5390));
    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf40();
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2958)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2940)));
    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->ctor_2(); return;
}
