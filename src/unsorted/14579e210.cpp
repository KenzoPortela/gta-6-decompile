#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579e210.h"
#include "unsorted/1407423b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9000.h"

struct class_146646640 *class_146646640::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
