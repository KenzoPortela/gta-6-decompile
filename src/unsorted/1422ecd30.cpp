#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422ecd30.h"
#include "unsorted/141975a60.h"
#include "unsorted/141975ab0.h"
#include "unsorted/1422eccf0.h"

struct class_1461ae470 *class_1461ae470::ctor()
{
    this->f0x28_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    ((struct class_1461ae6b0 *)((struct class_1461ae6b0 *)this))->ctor();
    this->vt = ((struct class_1461ae470_vtbl *)((void *)&g_1461ae470));
    return this;
}
