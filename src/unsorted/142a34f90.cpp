#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a34f90.h"
#include "unsorted/140669c40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457988c0.h"

struct class_146310470 *sub_142a34f90(void *a1, uint32_t a2)
{
    struct class_146310470 *v1;

    v1 = a1 - 24;
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(v1, 208);
    }
    return v1;
}
