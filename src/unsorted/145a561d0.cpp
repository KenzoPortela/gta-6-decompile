#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a561d0.h"
#include "unsorted/144604450.h"
#include "unsorted/1446046e0.h"
#include "unsorted/14585dfb0.h"

void sub_145a561d0(uint64_t a1, struct class_146645a50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146645a50 *)(a2))->ctor(); return;
}

struct class_146645a50 *class_146645a50::ctor()
{
    ((struct class_146645a30 *)((struct class_146645a30 *)this))->ctor();
    this->vt = ((struct class_146645a50_vtbl *)((void *)&g_146645a50));
    this->f0x28_64 = 0x3ba3d70abf49b270;
    this->f0x30_32 = 0;
    return this;
}
