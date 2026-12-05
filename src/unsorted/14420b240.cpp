#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14420b240.h"
#include "unsorted/1406b72c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145770e60.h"

struct class_1465c28b0 *class_1465c28b0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465bd4f0 *)((struct class_1465bd4f0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
