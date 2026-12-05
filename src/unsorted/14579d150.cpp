#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579d150.h"
#include "unsorted/144412cb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a37d0.h"

struct class_14660d550 *class_14660d550::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
