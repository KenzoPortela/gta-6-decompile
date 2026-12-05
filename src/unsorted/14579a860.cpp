#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579a860.h"
#include "unsorted/1416a8c90.h"
#include "unsorted/14178ad10.h"
#include "unsorted/144d9a260.h"

struct class_14638b170 *class_14638b170::deleting_dtor(uint32_t a2)
{
    ((struct class_14638b0b0 *)((struct class_14638b0b0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
