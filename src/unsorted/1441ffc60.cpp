#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441ffc60.h"
#include "unsorted/1403438c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145774130.h"

struct class_1465c2970 *class_1465c2970::deleting_dtor(uint32_t a2)
{
    ((struct class_1465bd5b0 *)((struct class_1465bd5b0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
