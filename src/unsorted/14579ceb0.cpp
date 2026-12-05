#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579ceb0.h"
#include "unsorted/1436530c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_1465c5c40 *class_1465c5c40::deleting_dtor(uint32_t a2)
{
    ((struct class_14647db40 *)((struct class_14647db40 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
