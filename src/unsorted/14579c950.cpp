#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579c950.h"
#include "unsorted/141625780.h"
#include "unsorted/1416ace30.h"
#include "unsorted/144d9a260.h"

struct class_14655be00 *class_14655be00::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
