#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14264b080.h"
#include "unsorted/14081c020.h"
#include "unsorted/144d9a260.h"

struct class_146205410 *class_146205410::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
