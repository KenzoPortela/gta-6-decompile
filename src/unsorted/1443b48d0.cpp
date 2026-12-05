#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443b48d0.h"
#include "unsorted/14081c020.h"
#include "unsorted/144d9a260.h"

struct class_1465f5588 *class_1465f5588::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
