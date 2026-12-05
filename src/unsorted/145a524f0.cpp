#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a524f0.h"
#include "unsorted/1404719e0.h"
#include "unsorted/141897770.h"
#include "unsorted/141b83c00.h"
#include "unsorted/1457a6a00.h"
#include "unsorted/145922840.h"

void sub_145a524f0(uint64_t a1, struct class_146646b60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146646b60 *)(a2))->ctor(); return;
}

struct class_146646b60 *class_146646b60::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146646b60_vtbl *)((void *)&g_146646b60));
    this->f0x10_32 = 0;
    sub_145922840(((struct s_140e002e0_0 *)(((char *)((void *)this)) + 32)));
    this->f0x50_32 = 0;
    return this;
}
