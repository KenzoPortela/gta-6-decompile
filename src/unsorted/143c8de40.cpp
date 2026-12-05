#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c8de40.h"
#include "unsorted/1409487d0.h"
#include "unsorted/144d9a260.h"

struct class_14653f5a0 *class_14653f5a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
