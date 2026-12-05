#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a91a70.h"
#include "unsorted/140c714b0.h"
#include "unsorted/14184e820.h"
#include "unsorted/141a60080.h"
#include "unsorted/1445fef50.h"
#include "unsorted/1457a21c0.h"
#include "unsorted/1457d2be0.h"

void sub_145a91a70(uint64_t a1, struct class_146647f00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647f00 *)(a2))->ctor(); return;
}

struct class_146647f00 *class_146647f00::ctor()
{
    ((struct class_146647ba0 *)((struct class_146647ba0 *)this))->ctor();
    this->vt = ((struct class_146647f00_vtbl *)((void *)&g_146647f00));
    this->f0x40_32 = 0;
    ((struct class_1466415c0 *)((struct class_1466415c0 *)((uint64_t)this + 72)))->ctor();
    this->f0xe8_32 = 0xbf800000;
    this->f0xec_8 = 0;
    return this;
}
