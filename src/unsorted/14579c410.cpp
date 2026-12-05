#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579c410.h"
#include "unsorted/140a21470.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a72c0.h"

struct class_14650edb0 *class_14650edb0::deleting_dtor(uint32_t a2)
{
    ((struct class_146506680 *)((struct class_146506680 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
