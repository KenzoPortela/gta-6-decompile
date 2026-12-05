#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a2eb50.h"
#include "unsorted/14184e820.h"
#include "unsorted/1445fed00.h"
#include "unsorted/1457d2be0.h"

void sub_145a2eb50(uint64_t a1, struct class_146647f60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647f60 *)(a2))->ctor(); return;
}

struct class_146647f60 *class_146647f60::ctor()
{
    ((struct class_146647ba0 *)((struct class_146647ba0 *)this))->ctor();
    this->vt = ((struct class_146647f60_vtbl *)((void *)&g_146647f60));
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x3f80000000000000;
    return this;
}
