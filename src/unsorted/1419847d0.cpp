#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419847d0.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14086fec0.h"

void class_14629bf60::vf140()
{
    struct class_14629bf60 *v1;

    v1 = (struct class_14629bf60 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14629bf60 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return;
}

struct class_14629bf60 *class_14629bf60::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14629bf60_vtbl *)((void *)&g_14629bf60));
    this->f0x10_32 = 437;
    return this;
}
