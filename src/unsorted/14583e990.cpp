#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14583e990.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141f9ddb0.h"

void class_14629a9a0::vf140()
{
    struct class_14629a9a0 *v1;

    v1 = (struct class_14629a9a0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14629a9a0 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return;
}

struct class_14629a9a0 *class_14629a9a0::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14629a9a0_vtbl *)((void *)&g_14629a9a0));
    this->f0x10_32 = 405;
    return this;
}
