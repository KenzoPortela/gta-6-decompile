#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ed4f10.h"
#include "unsorted/140d6a2a0.h"
#include "unsorted/1411e2660.h"
#include "unsorted/144d9a260.h"

void sub_143ed4f10(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 24;
    ((struct class_14655e320 *)((struct class_14655e320 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}
