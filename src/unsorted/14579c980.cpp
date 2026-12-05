#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579c980.h"
#include "unsorted/14066ecb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a73c0.h"

struct class_146648c70 *class_146648c70::deleting_dtor(uint32_t a2)
{
    ((struct class_146641580 *)((struct class_146641580 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
