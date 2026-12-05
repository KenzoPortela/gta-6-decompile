#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579cfa0.h"
#include "unsorted/14432b490.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_1465c5010 *class_1465c5010::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
