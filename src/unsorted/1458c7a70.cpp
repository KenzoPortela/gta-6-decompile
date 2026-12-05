#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458c7a70.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/14109ad40.h"
#include "unsorted/141729570.h"

void class_14627bad0::vf140()
{
    struct class_14627bad0 *v1;

    v1 = (struct class_14627bad0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14627bad0 *)(v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return;
}

struct class_14627bad0 *class_14627bad0::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14627bad0_vtbl *)((void *)&g_14627bad0));
    this->f0x10_32 = 163;
    return this;
}
