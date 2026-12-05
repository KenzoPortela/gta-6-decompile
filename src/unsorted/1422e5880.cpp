#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422e5880.h"
#include "unsorted/141a5a390.h"
#include "unsorted/144d9a260.h"

void sub_1422e5880(void)
{
    struct class_1461ae7c0 *v1;

    v1 = (struct class_1461ae7c0 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_1461ae7c0 *)(v1))->ctor();
    }
    return;
}

void sub_1422e58b0(uint64_t a1, struct class_1461ae7c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461ae7c0 *)(a2))->ctor(); return;
}

struct class_1461ae7c0 *class_1461ae7c0::ctor()
{
    ((struct class_1461ae4f0 *)((struct class_1461ae4f0 *)this))->ctor();
    this->vt = ((struct class_1461ae7c0_vtbl *)((void *)&g_1461ae7c0));
    this->f0x30_32 = 0;
    return this;
}
