#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425ca150.h"
#include "unsorted/1425ca0c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458867b0.h"

struct class_146202f88 *class_146202f88::deleting_dtor(uint32_t a2)
{
    ((struct class_146202f98 *)((struct class_146202f98 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
