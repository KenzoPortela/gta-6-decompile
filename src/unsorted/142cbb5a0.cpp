#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cbb5a0.h"
#include "unsorted/140bd3440.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a51250.h"

struct class_146351ce0 *class_146351ce0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
