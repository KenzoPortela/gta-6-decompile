#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142751890.h"
#include "unsorted/1402a8370.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451f20f0.h"

struct class_1462e6ef0 *class_1462e6ef0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
