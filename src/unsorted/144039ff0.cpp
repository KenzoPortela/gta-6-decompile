#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144039ff0.h"
#include "unsorted/144039d80.h"
#include "unsorted/144039fd0.h"
#include "unsorted/144d9a260.h"

struct class_146568d70 *class_146568d70::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
