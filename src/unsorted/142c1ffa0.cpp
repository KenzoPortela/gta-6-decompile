#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c1ffa0.h"
#include "unsorted/14154fb00.h"
#include "unsorted/142c20060.h"
#include "unsorted/144d9a260.h"

struct class_146347e10 *sub_142c1ffa0(struct class_146347e10 *a1, uint32_t a2)
{
    ((struct class_146347e10 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}
