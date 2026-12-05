#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dc41e0.h"
#include "unsorted/140301390.h"
#include "unsorted/14042de80.h"
#include "unsorted/144d9a260.h"

struct class_14655df20 *class_14655df20::deleting_dtor(uint64_t a2)
{
    ((struct class_146547300 *)((struct class_146547300 *)this))->dtor(a2);
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
