#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424513e0.h"
#include "unsorted/14006b940.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/140989c90.h"
#include "unsorted/144d9a260.h"

struct class_1461d7c70 *class_1461d7c70::deleting_dtor(uint32_t a2)
{
    ((struct class_1461d2350 *)((struct class_1461d2350 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
