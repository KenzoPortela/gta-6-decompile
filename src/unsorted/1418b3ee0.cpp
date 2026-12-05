#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418b3ee0.h"
#include "unsorted/1413e22d0.h"
#include "unsorted/141482190.h"
#include "unsorted/144d9a260.h"

void sub_1418b3ee0(void)
{
    struct class_1461ae020 *v1;

    v1 = (struct class_1461ae020 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1461ae020 *)(v1))->ctor();
    }
    return;
}

struct class_1461ae020 *class_1461ae020::ctor()
{
    ((struct class_1461aef80 *)((struct class_1461aef80 *)this))->ctor();
    this->vt = ((struct class_1461ae020_vtbl *)((void *)&g_1461ae020));
    return this;
}

struct class_1461aef80 *class_1461aef80::ctor()
{
    ((struct class_1461ade40 *)((struct class_1461ade40 *)this))->ctor();
    this->vt = ((struct class_1461aef80_vtbl *)((void *)&g_1461aef80));
    this->f0x18_64 = 0;
    this->f0x20_8 = 0;
    this->f0x24_32 = 0xfffffff;
    this->f0x28_8 = 0;
    return this;
}
