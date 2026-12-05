#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143dd7880.h"
#include "unsorted/1414855c0.h"
#include "unsorted/143dd77b0.h"
#include "unsorted/144d9a260.h"

struct class_1465b5b40 *class_1465b5b40::deleting_dtor(uint32_t a2)
{
    ((struct class_1465b5ac0 *)((struct class_1465b5ac0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
