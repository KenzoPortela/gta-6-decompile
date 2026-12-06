#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422fb910.h"
#include "unsorted/1422fa540.h"
#include "unsorted/1422fa550.h"
#include "unsorted/144d9a260.h"

struct class_1461aa270 *sub_1422fb910(void *a1, uint32_t a2)
{
    struct class_1461aa270 *v1;

    v1 = a1 - 64;
    ((struct class_1461aa270 *)(v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(v1, 96);
    }
    return v1;
}
