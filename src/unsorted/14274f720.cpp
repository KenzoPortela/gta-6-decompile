#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14274f720.h"
#include "unsorted/14000aa70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451f20f0.h"

struct class_1462e6510 *class_1462e6510::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
