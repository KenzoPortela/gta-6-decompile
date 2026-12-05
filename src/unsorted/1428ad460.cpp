#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428ad460.h"
#include "unsorted/141e3d620.h"
#include "unsorted/1428ad3e0.h"
#include "unsorted/144d9a260.h"

struct class_1462fa930 *class_1462fa930::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
