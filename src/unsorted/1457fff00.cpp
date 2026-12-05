#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457fff00.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141cfb0a0.h"

void class_1462612a0::vf140()
{
    struct class_1462612a0 *v1;

    v1 = (struct class_1462612a0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462612a0 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        sub_1457fff50(v1, this->f0x130_32);
    }
    return;
}

void sub_1457fff50(struct class_1462612a0 *a1, uint32_t a2)
{
    a1->f0x130_32 = a2;
    return;
}

struct class_1462612a0 *class_1462612a0::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462612a0_vtbl *)((void *)&g_1462612a0));
    this->f0x10_32 = 156;
    this->f0x130_32 = 0xffffffff;
    return this;
}
