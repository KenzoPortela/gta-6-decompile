#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c75ec0.h"
#include "unsorted/144c73470.h"
#include "unsorted/145b69cc0.h"

struct class_1467114d0 *sub_144c75ec0(uint64_t a1, void *a2)
{
    struct class_1467114d0 *v1;

    v1 = ((struct class_1467114d0 *)(*(ptr_u *)a2));
    ((struct class_1467114d0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 256;
    return v1;
}
