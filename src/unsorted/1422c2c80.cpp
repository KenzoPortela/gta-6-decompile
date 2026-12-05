#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422c2c80.h"
#include "unsorted/140669c40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457988c0.h"

void sub_1422c2c80(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 32;
    ((struct class_14630f060 *)((struct class_14630f060 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}
