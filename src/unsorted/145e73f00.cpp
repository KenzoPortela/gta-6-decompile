#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e73f00.h"
#include "unsorted/140bee0b0.h"
#include "unsorted/140fb6c20.h"
#include "unsorted/144d9a260.h"

struct class_1466829e8 *class_1466829e8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
