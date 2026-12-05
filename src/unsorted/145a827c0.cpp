#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a827c0.h"
#include "unsorted/14184e820.h"
#include "unsorted/1445fec50.h"
#include "unsorted/1457d2be0.h"

void sub_145a827c0(uint64_t a1, struct class_146647f80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647f80 *)(a2))->ctor(); return;
}

struct class_146647f80 *class_146647f80::ctor()
{
    ((struct class_146647ba0 *)((struct class_146647ba0 *)this))->ctor();
    this->vt = ((struct class_146647f80_vtbl *)((void *)&g_146647f80));
    (*(uint64_u *)((char *)(this) + 0x40)) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x3f060a96;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3f800000;
    this->f0x58_32 = 0x3f800000;
    return this;
}
