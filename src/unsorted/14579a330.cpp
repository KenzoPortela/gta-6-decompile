#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579a330.h"
#include "unsorted/140aca100.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_14634ce60 *class_14634ce60::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
