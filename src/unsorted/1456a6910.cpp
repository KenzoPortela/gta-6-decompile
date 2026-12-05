#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456a6910.h"
#include "unsorted/14006dc20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144faf710.h"

struct class_1461e0350 *class_1461e0350::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
