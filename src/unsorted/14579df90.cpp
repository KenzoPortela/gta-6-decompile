#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579df90.h"
#include "unsorted/141c3cca0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a3d90.h"

struct class_146646b80 *class_146646b80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
