#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423333c0.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/141b6d2c0.h"
#include "unsorted/144d9a260.h"

void sub_1423333c0(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 24;
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}
