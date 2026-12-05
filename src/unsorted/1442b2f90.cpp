#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442b2f90.h"
#include "unsorted/141d253c0.h"
#include "unsorted/1442b2f20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14579ca10.h"

struct class_1465d0130 *class_1465d0130::deleting_dtor(uint32_t a2)
{
    ((struct class_1465d0090 *)((struct class_1465d0090 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
