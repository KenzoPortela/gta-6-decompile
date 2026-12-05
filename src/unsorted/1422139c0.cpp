#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422139c0.h"
#include "unsorted/141a5e1a0.h"
#include "unsorted/1422139f0.h"
#include "unsorted/144d9a260.h"

struct class_146187a80 *class_146187a80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
