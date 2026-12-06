#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431811b0.h"
#include "unsorted/14019a000.h"
#include "unsorted/144d9a260.h"

struct class_14668c330 *sub_1431811b0(void *a1, uint32_t a2)
{
    struct class_14668c330 *v1;

    v1 = a1 - 80;
    ((struct class_14668c330 *)(v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(v1, 88);
    }
    return v1;
}
