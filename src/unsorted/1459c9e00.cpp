#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459c9e00.h"
#include "unsorted/1448d34c0.h"
#include "unsorted/1448d3560.h"
#include "unsorted/1459c9e40.h"

void sub_1459c9e00(uint64_t a1, struct class_14668d0d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668d0d0 *)(a2))->ctor(); return;
}

struct class_14668d0d0 *class_14668d0d0::ctor()
{
    ((struct class_14668d0a0 *)((struct class_14668d0a0 *)this))->ctor();
    this->vt = ((struct class_14668d0d0_vtbl *)((void *)&g_14668d0d0));
    this->f0x50_8 = 0;
    return this;
}
