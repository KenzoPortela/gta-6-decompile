#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416dfbc0.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1403d2300.h"
#include "unsorted/14086fec0.h"

void class_146283270::vf140()
{
    struct s_1416dfbc0_32 *v1;

    v1 = (struct s_1416dfbc0_32 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146283270 *)((struct class_146283270 *)v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        v1->f0x130_8 = this->f0x130_8;
    }
    return;
}

struct class_146283270 *class_146283270::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146283270_vtbl *)((void *)&g_146283270));
    this->f0x130_8 = 0;
    this->f0x10_32 = 138;
    this->f0x6e_16 = 0;
    return this;
}
