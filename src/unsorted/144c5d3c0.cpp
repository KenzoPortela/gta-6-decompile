#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c5d3c0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14068e8f0.h"
#include "unsorted/14068eb20.h"

struct class_1467071a0 *sub_144c5d3c0(uint64_t a1, void *a2)
{
    struct class_1467071a0 *v1;

    v1 = ((struct class_1467071a0 *)(*(ptr_u *)a2));
    ((struct class_1467071a0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 2528;
    ((struct class_1467071a0 *)(v1))->sub_14068e8f0();
    return v1;
}
