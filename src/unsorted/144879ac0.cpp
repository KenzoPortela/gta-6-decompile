#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144879ac0.h"
#include "unsorted/14197ff20.h"
#include "unsorted/14197ff70.h"
#include "unsorted/144d9a260.h"

struct class_146686de0 *sub_144879ac0(struct class_146686de0 *a1, uint32_t a2)
{
    ((struct class_146686de0 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}
