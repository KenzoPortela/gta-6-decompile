#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142251ce0.h"
#include "unsorted/141442010.h"
#include "unsorted/1422517e0.h"
#include "unsorted/144d9a260.h"

struct class_146196140 *sub_142251ce0(struct class_146196140 *a1, uint32_t a2)
{
    ((struct class_146196140 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}
