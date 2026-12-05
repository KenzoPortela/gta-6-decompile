#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579c320.h"
#include "unsorted/14129b880.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a75f0.h"

struct class_146509b30 *class_146509b30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
