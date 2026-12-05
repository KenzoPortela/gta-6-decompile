#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142459c00.h"
#include "unsorted/140127220.h"
#include "unsorted/140807870.h"
#include "unsorted/144d9a260.h"

struct class_1461d8910 *class_1461d8910::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
