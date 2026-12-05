#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424a42b0.h"
#include "unsorted/141370f70.h"
#include "unsorted/1424a3ba0.h"
#include "unsorted/144d9a260.h"

struct class_1461f5cb0 *class_1461f5cb0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
