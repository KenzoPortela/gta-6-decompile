#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e51ff0.h"
#include "unsorted/14139f9a0.h"
#include "unsorted/14139fc80.h"
#include "unsorted/144d9a260.h"

struct class_1466cc4f8 *class_1466cc4f8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
