#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418fb7e0.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140cb74c0.h"

void class_146284830::vf140()
{
    struct s_1418fb7e0_32 *v1;

    v1 = (struct s_1418fb7e0_32 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146284830 *)((struct class_146284830 *)v1))->ctor_2();
        v1->f0x130_8 = this->f0x130_8;
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return;
}

struct class_146284830 *class_146284830::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146284830_vtbl *)((void *)&g_146284830));
    this->f0x10_32 = 243;
    return this;
}
