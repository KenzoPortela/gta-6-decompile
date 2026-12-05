#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14233e060.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/141727b20.h"
#include "unsorted/141b6d2c0.h"
#include "unsorted/144d9a260.h"

struct class_1461b6690 *class_1461b6690::deleting_dtor(uint32_t a2)
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
