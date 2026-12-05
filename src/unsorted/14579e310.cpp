#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579e310.h"
#include "unsorted/1416ad3b0.h"
#include "unsorted/144603d40.h"
#include "unsorted/144d9a260.h"

struct class_146648310 *class_146648310::deleting_dtor(uint32_t a2)
{
    ((struct class_146645dc0 *)((struct class_146645dc0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
