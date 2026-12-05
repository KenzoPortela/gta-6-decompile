#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423284b0.h"
#include "unsorted/142327110.h"
#include "unsorted/144d9a260.h"

void sub_1423284b0(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 16;
    ((struct class_1461ba970 *)((struct class_1461ba970 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}
