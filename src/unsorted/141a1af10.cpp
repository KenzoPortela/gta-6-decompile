#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a1af10.h"
#include "unsorted/140878980.h"
#include "unsorted/1417551a0.h"
#include "unsorted/1417551b0.h"
#include "unsorted/144d9a260.h"

void sub_141a1af10(void)
{
    struct class_146326ea0 *v1;

    v1 = (struct class_146326ea0 *)sub_144d9c160(96);
    if (v1 != NULL) {
        ((struct class_146326ea0 *)(v1))->ctor();
    }
    return;
}

struct class_146326ea0 *class_146326ea0::ctor()
{
    ((struct class_146326cf0 *)((struct class_146326cf0 *)this))->ctor();
    this->vt = ((struct class_146326ea0_vtbl *)((void *)&g_146326ea0));
    this->f0x10_32 = 0;
    ((struct class_146326ce0 *)((struct class_146326ce0 *)((uint64_t)this + 32)))->ctor();
    return this;
}
