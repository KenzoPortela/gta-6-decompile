#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142760210.h"
#include "unsorted/141442b10.h"
#include "unsorted/141442bf0.h"
#include "unsorted/144d9a260.h"

struct class_1462e74b8 *class_1462e74b8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
