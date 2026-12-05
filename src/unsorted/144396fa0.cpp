#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144396fa0.h"
#include "unsorted/141223250.h"
#include "unsorted/144396f90.h"
#include "unsorted/144397010.h"
#include "unsorted/144d9a260.h"

struct class_1465ecc40 *class_1465ecc40::deleting_dtor(uint32_t a2)
{
    ((struct class_1465ec970 *)((struct class_1465ec970 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
