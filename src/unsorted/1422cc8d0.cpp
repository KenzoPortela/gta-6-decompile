#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422cc8d0.h"
#include "unsorted/140669c40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457988c0.h"

struct class_146310470 *sub_1422cc8d0(void *a1, uint32_t a2)
{
    struct class_146310470 *v1;

    v1 = ((struct class_146310470 *)(((char *)(a1)) - 8));
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 192);
    }
    return v1;
}
