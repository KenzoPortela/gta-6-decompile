#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141843f00.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/14099ada0.h"

void class_146288970::vf140()
{
    struct s_141843f00_32 *v1;

    v1 = (struct s_141843f00_32 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146288970 *)((struct class_146288970 *)v1))->ctor_2();
        v1->f0x130_32 = this->f0x130_32;
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return;
}

struct class_146288970 *class_146288970::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146288970_vtbl *)((void *)&g_146288970));
    this->f0x10_32 = 247;
    return this;
}
