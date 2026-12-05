#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cabd30.h"
#include "unsorted/14196bbf0.h"
#include "unsorted/14314f640.h"
#include "unsorted/144d9a260.h"

void sub_144cabd30(void)
{
    struct class_14671a6a0 *v1;

    v1 = (struct class_14671a6a0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14671a6a0 *)(v1))->ctor();
    }
    return;
}

void sub_144cabd60(uint64_t a1, struct class_14671a6a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671a6a0 *)(a2))->ctor(); return;
}

struct class_14671a6a0 *class_14671a6a0::ctor()
{
    ((struct class_14671a400 *)((struct class_14671a400 *)this))->ctor();
    this->f0x10_32 = 0;
    this->vt = ((struct class_14671a6a0_vtbl *)((void *)&g_14671a6a0));
    this->f0x18_8 = 0;
    this->f0x1c_32 = 0;
    return this;
}
