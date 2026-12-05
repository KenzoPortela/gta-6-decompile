#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ef3d30.h"
#include "unsorted/14019a000.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450548d0.h"

struct class_14655e498 *class_14655e498::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
