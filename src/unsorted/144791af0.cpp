#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144791af0.h"
#include "unsorted/14074e060.h"
#include "unsorted/144d9a260.h"

struct class_1466755f0 *class_1466755f0::deleting_dtor(uint32_t a2)
{
    ((struct class_14668c020 *)((struct class_14668c020 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
