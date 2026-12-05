#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ae1b60.h"
#include "unsorted/140b4a300.h"
#include "unsorted/143efdad0.h"
#include "unsorted/144d9a260.h"

struct class_1465608e0 *class_1465608e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
