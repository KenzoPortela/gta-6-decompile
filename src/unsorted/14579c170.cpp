#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579c170.h"
#include "unsorted/143682150.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_146484580 *class_146484580::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
