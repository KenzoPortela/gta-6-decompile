#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142031de0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140c1d5b0.h"
#include "unsorted/144d9a260.h"

struct class_146470d20 *class_146470d20::deleting_dtor(uint32_t a2)
{
    ((struct class_14646f650 *)((struct class_14646f650 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
