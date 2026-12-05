#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143181280.h"
#include "unsorted/14019a000.h"
#include "unsorted/1431810d0.h"
#include "unsorted/144d9a260.h"

struct class_14668c2b0 *class_14668c2b0::deleting_dtor(uint32_t a2)
{
    ((struct class_14668c330 *)((struct class_14668c330 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
