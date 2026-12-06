#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422bb620.h"
#include "unsorted/140669c40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457988c0.h"

struct class_146310470 *sub_1422bb620(void *a1, uint32_t a2)
{
    struct class_146310470 *v1;

    v1 = a1 - 32;
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(v1, 200);
    }
    return v1;
}
