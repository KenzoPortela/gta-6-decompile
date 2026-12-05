#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421c2200.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1421c22b0.h"
#include "unsorted/144d9a260.h"

struct class_146186550 *class_146186550::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
