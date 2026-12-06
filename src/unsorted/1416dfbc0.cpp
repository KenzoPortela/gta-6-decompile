#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416dfbc0.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1403d2300.h"
#include "unsorted/14086fec0.h"

struct class_146283270 *class_146283270::vf140()
{
    struct s_1416dfbc0_16 *v1;

    v1 = (struct s_1416dfbc0_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146283270 *)((struct class_146283270 *)v1))->ctor();
        sub_140872380(this, v1, 1);
        v1->f0x130_8 = this->f0x130_8;
    }
    return v1;
}

struct class_146283270 *class_146283270::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = (void *)&g_146283270;
    this->f0x130_8 = 0;
    this->f0x10_32 = 138;
    this->f0x6e_16 = 0;
    return this;
}
