#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456aa2b0.h"
#include "unsorted/14016d020.h"
#include "unsorted/141c7ed60.h"
#include "unsorted/144d9a260.h"

struct class_1465e8310 *class_1465e8310::deleting_dtor(uint32_t a2)
{
    ((struct class_1465e81f0 *)((struct class_1465e81f0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
