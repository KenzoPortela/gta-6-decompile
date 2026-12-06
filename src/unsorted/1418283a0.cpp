#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418283a0.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14086fec0.h"

struct class_146277990 *class_146277990::vf140()
{
    struct s_1418283a0_16 *v1;

    v1 = (struct s_1418283a0_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146277990 *)((struct class_146277990 *)v1))->ctor();
        v1->f0x130_8 = this->f0x130_8;
        sub_140872380(this, v1, 1);
    }
    return v1;
}

struct class_146277990 *class_146277990::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = (void *)&g_146277990;
    this->f0x10_32 = 205;
    this->f0x6e_16 = 0;
    this->f0x130_8 = 0;
    return this;
}
