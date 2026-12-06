#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142385320.h"
#include "unsorted/142382bf0.h"
#include "unsorted/144d9a260.h"

struct class_1461ccba0 *sub_142385320(void *a1, uint32_t a2)
{
    struct class_1461ccba0 *v1;

    v1 = a1 - 8;
    ((struct class_1461ccba0 *)(v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(v1, 144);
    }
    return v1;
}
