#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c67880.h"
#include "unsorted/141826200.h"
#include "unsorted/141826270.h"

struct class_146705c50 *sub_144c67880(uint64_t a1, void *a2)
{
    struct class_146705c50 *v1;

    v1 = ((struct class_146705c50 *)(*(ptr_u *)a2));
    ((struct class_146705c50 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}
