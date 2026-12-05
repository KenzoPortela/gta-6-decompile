#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14246ee90.h"
#include "unsorted/1400093e0.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140989c90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451f20f0.h"

void sub_14246ee90(struct class_1461ae0e0 *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) - 16;
    ((struct class_1461ae0e0 *)(a1))->ctor_3();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}
