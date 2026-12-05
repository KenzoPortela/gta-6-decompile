#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145888950.h"
#include "unsorted/1407c73b0.h"
#include "unsorted/144d9a260.h"

void sub_145888950(void)
{
    struct class_1466424e0 *v1;

    v1 = (struct class_1466424e0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1466424e0 *)(v1))->ctor();
    }
    return;
}

struct class_1466424e0 *class_1466424e0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1466424e0_vtbl *)((void *)&g_1466424e0));
    this->f0x10_64 = 0x3fc90fd8bfc90fd8;
    return this;
}
