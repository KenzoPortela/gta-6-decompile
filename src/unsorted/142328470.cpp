#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142328470.h"
#include "unsorted/142327110.h"
#include "unsorted/144d9a260.h"

struct class_1461ba970 *sub_142328470(void *a1, uint32_t a2)
{
    struct class_1461ba970 *v1;

    v1 = a1 - 24;
    ((struct class_1461ba970 *)(v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(v1, 96);
    }
    return v1;
}
