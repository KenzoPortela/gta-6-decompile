#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458508a0.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14086fec0.h"

void class_146290680::vf140()
{
    struct class_146290680 *v1;

    v1 = (struct class_146290680 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146290680 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return;
}

struct class_146290680 *class_146290680::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146290680_vtbl *)((void *)&g_146290680));
    this->f0x10_32 = 128;
    this->f0x6e_16 = 0;
    return this;
}
