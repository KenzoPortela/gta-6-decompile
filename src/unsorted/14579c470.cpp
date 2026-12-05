#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579c470.h"
#include "unsorted/143790110.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a36e0.h"

struct class_14650e110 *class_14650e110::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
