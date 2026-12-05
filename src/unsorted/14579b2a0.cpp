#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579b2a0.h"
#include "unsorted/140066af0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14579b2d0.h"

struct class_1464779d0 *class_1464779d0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465d8f10 *)((struct class_1465d8f10 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
