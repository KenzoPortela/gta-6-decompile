#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145925cf0.h"
#include "unsorted/143609050.h"
#include "unsorted/144d9a260.h"

void sub_145925cf0(void)
{
    struct class_1464781d0 *v1;

    v1 = (struct class_1464781d0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1464781d0 *)(v1))->ctor();
    }
    return;
}

struct class_1464781d0 *class_1464781d0::ctor()
{
    this->vt = ((struct class_1464781d0_vtbl *)((void *)&g_1464781d0));
    this->f0x8_32 = 8;
    return this;
}
