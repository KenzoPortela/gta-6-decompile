#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c7d7c0.h"
#include "unsorted/144c7d790.h"
#include "unsorted/145a8a5c0.h"

struct class_146701cc0 *sub_144c7d7c0(uint64_t a1, void *a2)
{
    struct class_146701cc0 *v1;

    v1 = ((struct class_146701cc0 *)(*(ptr_u *)a2));
    ((struct class_146701cc0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}
