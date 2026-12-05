#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579ab30.h"
#include "unsorted/1431c3350.h"
#include "unsorted/1431c33c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_1463d8600 *class_1463d8600::deleting_dtor(uint32_t a2)
{
    ((struct class_1463d77f0 *)((struct class_1463d77f0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
