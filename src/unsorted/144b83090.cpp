#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b83090.h"
#include "unsorted/140f22120.h"
#include "unsorted/144b83020.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1459666f0.h"

struct class_1466e17f0 *class_1466e17f0::deleting_dtor(uint32_t a2)
{
    ((struct class_1466e14f0 *)((struct class_1466e14f0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
