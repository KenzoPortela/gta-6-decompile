#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459e63e0.h"
#include "unsorted/1404719e0.h"
#include "unsorted/141897770.h"
#include "unsorted/141c096f0.h"
#include "unsorted/144212980.h"
#include "unsorted/1457a1bd0.h"
#include "unsorted/1459e6440.h"

void sub_1459e63e0(uint64_t a1, struct class_146646b40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146646b40 *)(a2))->ctor(); return;
}

struct class_146646b40 *class_146646b40::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146646b40_vtbl *)((void *)&g_146646b40));
    ((struct class_146646b20 *)((struct class_146646b20 *)((uint64_t)this + 16)))->ctor();
    this->f0x60_32 = 1;
    this->f0x64_64 = 0x4080000040400000;
    this->f0x6c_16 = 257;
    return this;
}
