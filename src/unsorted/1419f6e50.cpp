#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419f6e50.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140fa26e0.h"

struct class_1462a72d0 *class_1462a72d0::vf140()
{
    struct class_1462a72d0 *v1;

    v1 = (struct class_1462a72d0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462a72d0 *)(v1))->ctor();
        sub_140872380(this, v1, 1);
    }
    return v1;
}

struct class_1462a72d0 *class_1462a72d0::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = (void *)&g_1462a72d0;
    this->f0x10_32 = 679;
    return this;
}
