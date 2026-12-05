#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458f42f0.h"
#include "unsorted/140a0b770.h"
#include "unsorted/140c00c80.h"
#include "unsorted/142ebd1a0.h"

struct class_146396e20 *class_146396e20::ctor(void *a2)
{
    ((struct class_1463948f0 *)((struct class_1463948f0 *)this))->ctor();
    this->f0x8_64 = (uint64_t)a2;
    this->vt = ((struct class_146396e20_vtbl *)((void *)&g_146396e20));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_8 = this->f0x20_8 & 0xfe;
    return this;
}
