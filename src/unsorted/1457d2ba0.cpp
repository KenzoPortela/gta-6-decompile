#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457d2ba0.h"
#include "unsorted/14154fb00.h"
#include "unsorted/14184e820.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/1445fed30.h"
#include "unsorted/1457a21c0.h"
#include "unsorted/1457d2be0.h"

struct class_146647f40 *class_146647f40::ctor()
{
    ((struct class_146647ba0 *)((struct class_146647ba0 *)this))->ctor();
    this->vt = ((struct class_146647f40_vtbl *)((void *)&g_146647f40));
    (*(uint8_t *)((char *)(this) + 0x40)) = 1;
    this->f0x44_64 = 0x3d851eb83f6b851f;
    ((struct class_1466415a0 *)((struct class_1466415a0 *)((uint64_t)this + 80)))->ctor();
    return this;
}
