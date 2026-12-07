#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14134b070.h"
#include "unsorted/140092640.h"
#include "unsorted/14134ad30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451f20f0.h"

struct class_146674e20 *class_146674e20::deleting_dtor(uint32_t a2)
{
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
