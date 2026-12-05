#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14316fa30.h"
#include "unsorted/140051f40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14523f9e0.h"

struct class_14667a2e0 *sub_14316fa30(struct class_14667a2e0 *a1, uint32_t a2)
{
    ((struct class_14667a2e0 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}
