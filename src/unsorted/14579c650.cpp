#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579c650.h"
#include "unsorted/140ee19f0.h"
#include "unsorted/140ee1a20.h"
#include "unsorted/144d9a260.h"

struct class_146559a90 *class_146559a90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
