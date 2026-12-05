#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418cfb50.h"
#include "unsorted/144d9a260.h"

void sub_1418cfb50(void)
{
    struct class_14619c4b0 *v1;

    v1 = (struct class_14619c4b0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14619c4b0 *)(v1))->ctor();
    }
    return;
}

struct class_14619c4b0 *class_14619c4b0::ctor()
{
    this->vt = ((struct class_14619c4b0_vtbl *)((void *)&g_14619c4b0));
    this->f0x8_32 = 0xffffffff;
    return this;
}
