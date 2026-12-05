#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142031690.h"
#include "unsorted/14000aa70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145237d80.h"

struct class_14646f9d0 *class_14646f9d0::deleting_dtor(uint32_t a2)
{
    ((struct class_14646d8b0 *)((struct class_14646d8b0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
