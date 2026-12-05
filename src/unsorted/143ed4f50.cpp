#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ed4f50.h"
#include "unsorted/140d6a2a0.h"
#include "unsorted/1411e2660.h"
#include "unsorted/144d9a260.h"

struct class_14655e320 *class_14655e320::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
