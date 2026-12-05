#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142992ca0.h"
#include "unsorted/142992c30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457b5f70.h"

struct class_14630d7f0 *class_14630d7f0::deleting_dtor(uint32_t a2)
{
    ((struct class_14630a8c0 *)((struct class_14630a8c0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
