#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f13dd0.h"
#include "unsorted/14159d9e0.h"
#include "unsorted/142f14330.h"
#include "unsorted/144d9a260.h"

struct class_14639b610 *sub_142f13dd0(struct class_14639b610 *a1, uint32_t a2)
{
    ((struct class_14639b610 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}
