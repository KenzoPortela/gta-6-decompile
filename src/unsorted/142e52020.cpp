#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e52020.h"
#include "unsorted/1419992b0.h"
#include "unsorted/1419fe400.h"
#include "unsorted/144d9a260.h"

struct class_146385340 *class_146385340::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
