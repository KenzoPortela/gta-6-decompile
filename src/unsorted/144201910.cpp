#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144201910.h"
#include "unsorted/140ed4c80.h"
#include "unsorted/144200a90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145770e60.h"

struct class_1465b87f0 *class_1465b87f0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465b61c0 *)((struct class_1465b61c0 *)((uint64_t)this + 112)))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
