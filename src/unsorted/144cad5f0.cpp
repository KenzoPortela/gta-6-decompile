#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cad5f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457b4da0.h"

struct class_14671f3f0 *class_14671f3f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
