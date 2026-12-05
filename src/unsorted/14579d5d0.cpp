#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579d5d0.h"
#include "unsorted/141c8abb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a3cf0.h"

struct class_146647d60 *class_146647d60::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
