#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14420b210.h"
#include "unsorted/140260530.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145770e60.h"

struct class_1465b8db0 *class_1465b8db0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
