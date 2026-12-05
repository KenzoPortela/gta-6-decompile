#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d0f870.h"
#include "unsorted/1400773e0.h"
#include "unsorted/14117a410.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451f20f0.h"

struct class_14652d5d0 *class_14652d5d0::deleting_dtor(uint32_t a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
