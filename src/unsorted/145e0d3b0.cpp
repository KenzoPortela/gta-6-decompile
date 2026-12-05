#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e0d3b0.h"
#include "unsorted/14016d020.h"
#include "unsorted/144349d40.h"
#include "unsorted/144d9a260.h"

struct class_1465e95e0 *class_1465e95e0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465e83a0 *)((struct class_1465e83a0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
