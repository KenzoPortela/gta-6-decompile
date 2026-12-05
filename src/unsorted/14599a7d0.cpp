#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14599a7d0.h"
#include "unsorted/14085e800.h"
#include "unsorted/1414855c0.h"
#include "unsorted/144d9a260.h"

struct class_146203910 *class_146203910::deleting_dtor(uint32_t a2)
{
    ((struct class_1465b5ac0 *)((struct class_1465b5ac0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
