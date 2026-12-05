#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bb1f70.h"
#include "unsorted/142bb1c10.h"
#include "unsorted/144d9a260.h"

struct class_14633d698 *class_14633d698::deleting_dtor(uint32_t a2)
{
    ((struct class_14633d6a0 *)((struct class_14633d6a0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
