#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a7cc30.h"
#include "unsorted/1404719e0.h"
#include "unsorted/141897770.h"
#include "unsorted/141c8abb0.h"
#include "unsorted/1457a3cf0.h"

void sub_145a7cc30(uint64_t a1, struct class_146647d60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647d60 *)(a2))->ctor(); return;
}

struct class_146647d60 *class_146647d60::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146647d60_vtbl *)((void *)&g_146647d60));
    this->f0x10_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x3d_64 = 0;
    return this;
}
