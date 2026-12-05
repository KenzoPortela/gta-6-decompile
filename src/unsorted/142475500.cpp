#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142475500.h"
#include "unsorted/141b4d880.h"
#include "unsorted/142474970.h"
#include "unsorted/144d9a260.h"

struct class_1461ecf80 *class_1461ecf80::deleting_dtor(uint32_t a2)
{
    ((struct class_1461e0480 *)((struct class_1461e0480 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
