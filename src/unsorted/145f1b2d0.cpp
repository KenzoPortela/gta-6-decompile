#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f1b2d0.h"
#include "unsorted/141dc3220.h"
#include "unsorted/1445c4280.h"

struct class_146637e50 *class_146637e50::ctor()
{
    this->f0x8_32 = 1;
    this->f0x10_32 = 25;
    this->vt = ((struct class_146637e50_vtbl *)((void *)&g_146637e50));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->f0x38_64 = 0;
    return this;
}
