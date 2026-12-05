#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a55cf0.h"
#include "unsorted/140066af0.h"
#include "unsorted/141c9a440.h"
#include "unsorted/1457a9730.h"

void sub_145a55cf0(uint64_t a1, struct class_14647ca90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647ca90 *)(a2))->ctor(); return;
}

struct class_14647ca90 *class_14647ca90::ctor()
{
    ((struct class_1465d8f10 *)((struct class_1465d8f10 *)this))->ctor();
    this->vt = ((struct class_14647ca90_vtbl *)((void *)&g_14647ca90));
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    this->f0x68_64 = 0;
    return this;
}
