#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142647600.h"
#include "unsorted/14178a4d0.h"
#include "unsorted/1437cfbc0.h"
#include "unsorted/144d9a260.h"

struct class_14650f5e0 *sub_142647600(struct class_14650f5e0 *a1, uint32_t a2)
{
    ((struct class_14650f5e0 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}
