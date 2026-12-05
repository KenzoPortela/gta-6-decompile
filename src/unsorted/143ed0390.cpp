#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ed0390.h"
#include "unsorted/143091e30.h"
#include "unsorted/143ed03d0.h"
#include "unsorted/144d9a260.h"

struct class_14655f3e0 *class_14655f3e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
