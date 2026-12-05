#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14190fbc0.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/14086fec0.h"

void class_14625ec90::vf140()
{
    struct class_14625ec90 *v1;

    v1 = (struct class_14625ec90 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14625ec90 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return;
}

struct class_14625ec90 *class_14625ec90::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14625ec90_vtbl *)((void *)&g_14625ec90));
    this->f0x10_32 = 142;
    return this;
}
