#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425e3880.h"
#include "unsorted/14002c9d0.h"
#include "unsorted/1425e3670.h"
#include "unsorted/144d9a260.h"

struct class_1465210e0 *class_1465210e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
