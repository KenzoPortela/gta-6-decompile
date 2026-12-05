#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bca7f0.h"
#include "unsorted/1400773e0.h"
#include "unsorted/144f136d0.h"

struct class_1465bf680 *class_1465bf680::ctor(struct class_146647950 *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1465bf680_vtbl *)((void *)&g_1465bf680));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_32 = 2;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x44_16 = 1;
    this->f0x46_8 = 0;
    this->f0x48_64 = (uint64_t)a2;
    this->f0x58_64 = 0;
    return this;
}
