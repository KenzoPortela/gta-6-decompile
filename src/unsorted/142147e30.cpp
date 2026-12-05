#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142147e30.h"
#include "unsorted/140486630.h"
#include "unsorted/141a65810.h"
#include "unsorted/144d9a260.h"

struct class_146705510 *class_146705510::deleting_dtor(uint32_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
