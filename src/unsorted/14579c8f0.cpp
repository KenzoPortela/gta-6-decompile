#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579c8f0.h"
#include "unsorted/140ac4280.h"
#include "unsorted/143e51a60.h"
#include "unsorted/144d9a260.h"

struct class_14655c5f0 *class_14655c5f0::deleting_dtor(uint32_t a2)
{
    ((struct class_1461ce4c8 *)((struct class_1461ce4c8 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
