#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143606dc0.h"
#include "unsorted/141cc6510.h"
#include "unsorted/14367b9a0.h"
#include "unsorted/144d9a260.h"

struct class_146485600 *class_146485600::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
