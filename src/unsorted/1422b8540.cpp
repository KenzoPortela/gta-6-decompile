#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422b8540.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1422b73e0.h"
#include "unsorted/144d9a260.h"

struct class_1461a2c90 *class_1461a2c90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
