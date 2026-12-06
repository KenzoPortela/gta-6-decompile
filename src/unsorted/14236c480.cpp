#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14236c480.h"
#include "unsorted/140358c00.h"
#include "unsorted/141068dd0.h"
#include "unsorted/144d9a260.h"

struct class_1466e56c0 *class_1466e56c0::deleting_dtor(uint32_t a2)
{
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(this, 80);
    }
    return this;
}
