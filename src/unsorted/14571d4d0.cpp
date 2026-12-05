#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14571d4d0.h"
#include "unsorted/141ba1440.h"
#include "unsorted/1441e5710.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14571d500.h"

struct class_1465b5b30 *class_1465b5b30::deleting_dtor(uint32_t a2)
{
    ((struct class_1465b5218 *)((struct class_1465b5218 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
