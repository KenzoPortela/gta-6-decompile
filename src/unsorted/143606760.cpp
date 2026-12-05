#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143606760.h"
#include "unsorted/141d4d5c0.h"
#include "unsorted/14367b860.h"
#include "unsorted/144d9a260.h"

struct class_146485650 *class_146485650::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
