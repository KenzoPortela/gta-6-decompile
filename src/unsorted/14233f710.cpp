#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14233f710.h"
#include "unsorted/14233b4d0.h"
#include "unsorted/14233b5a0.h"
#include "unsorted/144d9a260.h"

void sub_14233f710(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 40;
    ((struct class_1461b6a70 *)((struct class_1461b6a70 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}
