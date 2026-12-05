#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144307a20.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/14179c7d0.h"
#include "unsorted/144307950.h"
#include "unsorted/144d9a260.h"

struct class_1465d1ea0 *class_1465d1ea0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465c7020 *)((struct class_1465c7020 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
