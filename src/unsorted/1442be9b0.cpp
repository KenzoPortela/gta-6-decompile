#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442be9b0.h"
#include "unsorted/1442be940.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14580e990.h"

struct class_1465d80b0 *class_1465d80b0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465ce7d0 *)((struct class_1465ce7d0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
