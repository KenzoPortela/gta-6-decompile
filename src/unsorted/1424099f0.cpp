#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424099f0.h"
#include "unsorted/1402efc50.h"
#include "unsorted/14484f6f0.h"
#include "unsorted/144d9a260.h"

struct class_146682210 *class_146682210::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
