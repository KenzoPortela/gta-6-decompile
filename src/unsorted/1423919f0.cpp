#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423919f0.h"
#include "unsorted/14050f7f0.h"
#include "unsorted/143338920.h"
#include "unsorted/144d9a260.h"

struct class_1461cba60 *class_1461cba60::deleting_dtor(uint32_t a2)
{
    ((struct class_146204a50 *)((struct class_146204a50 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
