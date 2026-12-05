#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579c830.h"
#include "unsorted/143e2fe10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_1465595a0 *class_1465595a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
