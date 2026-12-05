#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144842f80.h"
#include "unsorted/1401395a0.h"
#include "unsorted/144d9a260.h"

struct class_146681c30 *class_146681c30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
