#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579ab60.h"
#include "unsorted/1420030c0.h"
#include "unsorted/1431c3400.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_1463d8570 *class_1463d8570::deleting_dtor(uint32_t a2)
{
    ((struct class_1463d7760 *)((struct class_1463d7760 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
