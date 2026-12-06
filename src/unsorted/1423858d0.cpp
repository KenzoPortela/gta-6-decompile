#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423858d0.h"
#include "unsorted/142382bf0.h"
#include "unsorted/144d9a260.h"

struct class_1461cc960 *sub_1423858d0(void *a1, uint32_t a2)
{
    struct class_1461cc960 *v1;

    v1 = a1 - 96;
    ((struct class_1461cc960 *)(v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(v1, 144);
    }
    return v1;
}
