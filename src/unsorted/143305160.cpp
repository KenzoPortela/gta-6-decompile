#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143305160.h"
#include "unsorted/141717090.h"
#include "unsorted/141717170.h"
#include "unsorted/144d9a260.h"

struct class_1463f1c90 *class_1463f1c90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
