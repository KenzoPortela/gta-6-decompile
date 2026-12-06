#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423433d0.h"
#include "unsorted/141a344f0.h"
#include "unsorted/142343150.h"
#include "unsorted/144d9a260.h"

struct class_1461bcd90 *sub_1423433d0(void *a1, uint32_t a2)
{
    struct class_1461bcd90 *v1;

    v1 = a1 - 16;
    ((struct class_1461bcd90 *)(v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(v1, 152);
    }
    return v1;
}
