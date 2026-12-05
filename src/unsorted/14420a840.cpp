#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14420a840.h"
#include "unsorted/1407b7130.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145770e60.h"

struct class_1465c2a30 *class_1465c2a30::deleting_dtor(uint32_t a2)
{
    ((struct class_1465bd4b0 *)((struct class_1465bd4b0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
