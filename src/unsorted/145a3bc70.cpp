#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a3bc70.h"
#include "unsorted/14184e820.h"
#include "unsorted/1445fec20.h"
#include "unsorted/1457d2be0.h"

void sub_145a3bc70(uint64_t a1, struct class_146647fa0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647fa0 *)(a2))->ctor(); return;
}

struct class_146647fa0 *class_146647fa0::ctor()
{
    ((struct class_146647ba0 *)((struct class_146647ba0 *)this))->ctor();
    this->vt = ((struct class_146647fa0_vtbl *)((void *)&g_146647fa0));
    (*(uint64_u *)((char *)(this) + 0x40)) = 0;
    this->f0x48_32 = 0x3f060a96;
    return this;
}
