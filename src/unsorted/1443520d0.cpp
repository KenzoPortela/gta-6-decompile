#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443520d0.h"
#include "unsorted/1406578a0.h"
#include "unsorted/140899410.h"
#include "unsorted/144d9a260.h"

struct class_1465e5a80 *class_1465e5a80::deleting_dtor(uint32_t a2)
{
    ((struct class_1465e5a20 *)((struct class_1465e5a20 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
