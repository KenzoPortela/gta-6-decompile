#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142347200.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/141b6d2c0.h"
#include "unsorted/144d9a260.h"

struct class_1461a9ca0 *sub_142347200(void *a1, uint32_t a2)
{
    struct class_1461a9ca0 *v1;

    v1 = a1 - 24;
    ((struct class_1461a9ca0 *)(v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(v1, 176);
    }
    return v1;
}
