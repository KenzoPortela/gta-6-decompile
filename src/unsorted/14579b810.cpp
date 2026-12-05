#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579b810.h"
#include "unsorted/14363dcc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a3ac0.h"

struct class_14647ea70 *class_14647ea70::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
