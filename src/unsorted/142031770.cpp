#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142031770.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140bb8ac0.h"
#include "unsorted/144d9a260.h"

struct class_14646e360 *class_14646e360::deleting_dtor(uint32_t a2)
{
    ((struct class_14646da30 *)((struct class_14646da30 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
