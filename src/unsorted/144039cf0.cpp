#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144039cf0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/144039cb0.h"
#include "unsorted/144d9a260.h"

struct class_146568d90 *class_146568d90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
