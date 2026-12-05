#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a41560.h"
#include "unsorted/1414dc4f0.h"
#include "unsorted/141a41590.h"
#include "unsorted/144d9a260.h"

struct class_1465ce788 *class_1465ce788::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
