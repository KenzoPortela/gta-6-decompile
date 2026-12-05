#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579c230.h"
#include "unsorted/140c01ad0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a3550.h"

struct class_1464ecf30 *class_1464ecf30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
