#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142707d60.h"
#include "unsorted/1400773e0.h"
#include "unsorted/144f136d0.h"

struct class_14624ee90 *class_14624ee90::ctor(uint32_t a2, uint32_t a3)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x14_64 = 0xbf80000000000000;
    this->f0x1c_8 = this->f0x1c_8 & 0xe0;
    this->f0x20_8 = this->f0x20_8 & 0xf0;
    this->f0x10_32 = 0x9f915b7f;
    this->vt = ((struct class_14624ee90_vtbl *)((void *)&g_14624ee90));
    this->f0x28_32 = a2;
    this->f0x2c_32 = a3;
    return this;
}
