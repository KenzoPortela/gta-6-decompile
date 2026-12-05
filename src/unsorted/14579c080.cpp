#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579c080.h"
#include "unsorted/1401640b0.h"
#include "unsorted/14203e8a0.h"
#include "unsorted/144d9a260.h"

struct class_14647b8b0 *class_14647b8b0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465fcb70 *)((struct class_1465fcb70 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
