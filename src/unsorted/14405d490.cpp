#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14405d490.h"
#include "unsorted/140137810.h"
#include "unsorted/1419f6fa0.h"
#include "unsorted/144060840.h"
#include "unsorted/144d9a260.h"

struct class_1465a13c0 *class_1465a13c0::deleting_dtor(uint32_t a2)
{
    ((struct class_14659e690 *)((struct class_14659e690 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
