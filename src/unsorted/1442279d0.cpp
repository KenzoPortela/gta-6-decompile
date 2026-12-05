#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442279d0.h"
#include "unsorted/1407558c0.h"
#include "unsorted/1442263b0.h"
#include "unsorted/144d9a260.h"

struct class_1465b8440 *class_1465b8440::deleting_dtor(uint32_t a2)
{
    ((struct class_1465bda60 *)((struct class_1465bda60 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
