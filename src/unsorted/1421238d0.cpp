#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421238d0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140c41c80.h"
#include "unsorted/144d9a260.h"

struct class_146685d60 *class_146685d60::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
