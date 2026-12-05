#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e8a970.h"
#include "unsorted/14006f6c0.h"
#include "unsorted/140f318e0.h"
#include "unsorted/14322d7f0.h"
#include "unsorted/144a287b0.h"

struct class_1466c8550 *class_1466c8550::ctor(struct s_140f31930_1 *a2)
{
    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->ctor(a2);
    this->vt = ((struct class_1466c8550_vtbl *)((void *)&g_1466c8550));
    this->f0x18_64 = (uint64_t)a2;
    this->f0x28_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x48_8 = this->f0x48_8 & 0xf0;
    return this;
}
