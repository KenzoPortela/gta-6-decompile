#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432427e0.h"
#include "unsorted/141d20660.h"
#include "unsorted/143242810.h"
#include "unsorted/144d9a260.h"

struct class_1463dbfa8 *class_1463dbfa8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
