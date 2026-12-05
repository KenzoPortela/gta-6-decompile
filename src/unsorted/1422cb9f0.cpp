#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422cb9f0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1422b9b60.h"
#include "unsorted/144d9a260.h"

void sub_1422cb9f0(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 40;
    ((struct class_1461a2120 *)((struct class_1461a2120 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}
