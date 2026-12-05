#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458c07e0.h"
#include "unsorted/143b7ac40.h"
#include "unsorted/144d9a260.h"

void sub_1458c07e0(void)
{
    struct class_14652d6f8 *v1;

    v1 = (struct class_14652d6f8 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14652d6f8 *)(v1))->ctor();
    }
    return;
}

struct class_14652d6f8 *class_14652d6f8::ctor()
{
    this->vt = ((struct class_14652d6f8_vtbl *)((void *)&g_14652d6f8));
    this->f0x8_64 = 0;
    return this;
}
