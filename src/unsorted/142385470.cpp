#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142385470.h"
#include "unsorted/142382bf0.h"
#include "unsorted/144d9a260.h"

struct class_1461ccba0 *sub_142385470(void *a1, uint32_t a2)
{
    struct class_1461ccba0 *v1;

    v1 = a1 - 96;
    ((struct class_1461ccba0 *)(v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(v1, 136);
    }
    return v1;
}
