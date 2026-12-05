#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ae65e0.h"
#include "unsorted/14127f310.h"
#include "unsorted/144ae2620.h"
#include "unsorted/144d9a260.h"

struct class_1466d3210 *class_1466d3210::deleting_dtor(uint32_t a2)
{
    ((struct class_1466d3090 *)((struct class_1466d3090 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
