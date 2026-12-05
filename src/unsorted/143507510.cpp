#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143507510.h"
#include "unsorted/141756590.h"
#include "unsorted/14181bc40.h"
#include "unsorted/144d9a260.h"

struct class_146418a38 *class_146418a38::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
