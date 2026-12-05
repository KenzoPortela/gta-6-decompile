#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14235ae80.h"
#include "unsorted/14235a900.h"
#include "unsorted/144d9a260.h"

struct class_1461b3480 *class_1461b3480::deleting_dtor(uint32_t a2)
{
    ((struct class_1461b3430 *)((struct class_1461b3430 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
