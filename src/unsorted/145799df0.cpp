#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145799df0.h"
#include "unsorted/140466360.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a3500.h"

struct class_146325830 *class_146325830::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
