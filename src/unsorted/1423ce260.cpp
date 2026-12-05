#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423ce260.h"
#include "unsorted/140ac4280.h"
#include "unsorted/144d9a260.h"

struct class_1461ce4c8 *class_1461ce4c8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
