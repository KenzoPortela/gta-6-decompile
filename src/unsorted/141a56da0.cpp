#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a56da0.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/14086fec0.h"

void class_146260250::vf140()
{
    struct s_141a56da0_32 *v1;

    v1 = (struct s_141a56da0_32 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146260250 *)((struct class_146260250 *)v1))->ctor();
        v1->f0x130_32 = this->f0x130_32;
        v1->f0x134_32 = this->f0x134_32;
        v1->f0x138_8 = this->f0x138_8;
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return;
}

struct class_146260250 *class_146260250::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146260250_vtbl *)((void *)&g_146260250));
    this->f0x10_32 = 146;
    this->f0x130_64 = 0xbf8000000001ffff;
    this->f0x138_8 = 0;
    return this;
}
