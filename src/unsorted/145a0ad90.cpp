#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a0ad90.h"
#include "unsorted/144ca7f90.h"
#include "unsorted/144ca8450.h"
#include "unsorted/145894e40.h"

void sub_145a0ad90(uint64_t a1, struct class_14671cc58 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671cc58 *)(a2))->ctor(); return;
}

struct class_14671cc58 *class_14671cc58::ctor()
{
    ((struct class_14671cc48 *)((struct class_14671cc48 *)this))->ctor();
    this->vt = ((struct class_14671cc58_vtbl *)((void *)&g_14671cc58));
    this->f0x10_32 = 0;
    return this;
}
