#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458da1c0.h"
#include "unsorted/143b7ac40.h"
#include "unsorted/144d9a260.h"

void sub_1458da1c0(void)
{
    struct class_14652d6e8 *v1;

    v1 = (struct class_14652d6e8 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14652d6e8 *)(v1))->ctor();
    }
    return;
}

struct class_14652d6e8 *class_14652d6e8::ctor()
{
    this->vt = ((struct class_14652d6e8_vtbl *)((void *)&g_14652d6e8));
    this->f0x8_64 = 0x3e4ccccd40400000;
    this->f0x10_8 = 5;
    return this;
}
