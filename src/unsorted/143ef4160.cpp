#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ef4160.h"
#include "unsorted/140051860.h"
#include "unsorted/143de05b0.h"
#include "unsorted/144d9a260.h"

struct class_1465604f0 *class_1465604f0::deleting_dtor(uint32_t a2)
{
    ((struct class_14654fd20 *)((struct class_14654fd20 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
