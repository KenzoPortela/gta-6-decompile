#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b65e40.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/141817bb0.h"
#include "unsorted/141b6d2c0.h"
#include "unsorted/141d82410.h"
#include "unsorted/144d9a260.h"

struct class_1461aa390 *class_1461aa390::deleting_dtor(uint32_t a2)
{
    sub_141d82410(((void *)(this->f0x40_64)), this->f0x4a_16);
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
