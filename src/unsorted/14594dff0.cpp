#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14594dff0.h"
#include "unsorted/144d9a260.h"

void sub_14594dff0(void)
{
    struct class_146324390 *v1;

    v1 = (struct class_146324390 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_146324390 *)(v1))->ctor();
    }
    return;
}

struct class_146324390 *class_146324390::ctor()
{
    this->vt = ((struct class_146324390_vtbl *)((void *)&g_146324390));
    this->f0x8_16 = 257;
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
