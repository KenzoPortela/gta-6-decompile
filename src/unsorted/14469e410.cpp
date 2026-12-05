#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14469e410.h"
#include "unsorted/140cfeed0.h"
#include "unsorted/1418a3aa0.h"
#include "unsorted/141de4d80.h"
#include "unsorted/141e3dca0.h"
#include "unsorted/1456edd90.h"

struct class_146661380 *class_146661380::ctor()
{
    ((struct class_146660ef0 *)((struct class_146660ef0 *)this))->ctor();
    this->f0x18_32 = 51;
    this->f0x1c_8 = 0;
    this->vt = ((struct class_146661380_vtbl *)((void *)&g_146661380));
    this->f0x20_32 = 52;
    ((struct class_146205310 *)((struct class_146205310 *)((uint64_t)this + 48)))->deleting_dtor_2();
    return this;
}
