#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458c5a60.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1403d1c40.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140cb74c0.h"

struct class_146267f60 *class_146267f60::vf140()
{
    struct s_1458c5a60_16 *v1;

    v1 = (struct s_1458c5a60_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146267f60 *)((struct class_146267f60 *)v1))->ctor_2();
        v1->f0x130_32 = this->f0x130_32;
        sub_140872380(this, v1, 1);
    }
    return v1;
}

struct class_146267f60 *class_146267f60::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = (void *)&g_146267f60;
    this->f0x10_32 = 148;
    this->f0x130_32 = 139;
    return this;
}
