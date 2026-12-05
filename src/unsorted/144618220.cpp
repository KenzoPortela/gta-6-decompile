#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144618220.h"
#include "unsorted/144618120.h"
#include "unsorted/1446181b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14579e940.h"

struct class_1466414e0 *class_1466414e0::deleting_dtor(uint32_t a2)
{
    ((struct class_1466414d0 *)((struct class_1466414d0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
