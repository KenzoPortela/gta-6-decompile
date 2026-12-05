#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ecffb0.h"
#include "unsorted/143ed0020.h"
#include "unsorted/144d9a260.h"

void sub_143ecffb0(void)
{
    struct class_14655f5c8 *v1;

    v1 = (struct class_14655f5c8 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14655f5c8 *)(v1))->ctor();
    }
    return;
}

void sub_143ecffe0(uint64_t a1, struct class_14655f5c8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655f5c8 *)(a2))->ctor(); return;
}

struct class_14655f5c8 *class_14655f5c8::ctor()
{
    ((struct class_14655f598 *)((struct class_14655f598 *)this))->ctor();
    this->vt = ((struct class_14655f5c8_vtbl *)((void *)&g_14655f5c8));
    this->f0x10_32 = 0x7a83126d;
    return this;
}
