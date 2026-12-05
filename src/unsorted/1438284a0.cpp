#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438284a0.h"
#include "unsorted/140198510.h"
#include "unsorted/141490df0.h"
#include "unsorted/144d9a260.h"

struct class_1465468e0 *class_1465468e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
