#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422ed190.h"
#include "unsorted/14100c1d0.h"
#include "unsorted/1422ed540.h"
#include "unsorted/144d9a260.h"

struct class_1461ae430 *class_1461ae430::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
