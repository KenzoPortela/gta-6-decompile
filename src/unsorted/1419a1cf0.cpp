#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419a1cf0.h"
#include "unsorted/141442010.h"
#include "unsorted/141442050.h"
#include "unsorted/144d9a260.h"

void sub_1419a1cf0(void)
{
    struct class_1461964a0 *v1;

    v1 = (struct class_1461964a0 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_1461964a0 *)(v1))->ctor();
    }
    return;
}

struct class_1461964a0 *class_1461964a0::ctor()
{
    ((struct class_146196140 *)((struct class_146196140 *)this))->ctor();
    this->vt = ((struct class_1461964a0_vtbl *)((void *)&g_1461964a0));
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    return this;
}
