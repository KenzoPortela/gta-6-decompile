#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b7cce0.h"
#include "unsorted/1402529b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e37100.h"

struct class_146334668 *class_146334668::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
