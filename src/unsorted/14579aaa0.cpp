#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579aaa0.h"
#include "unsorted/140428560.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a7540.h"

struct class_1463d5d60 *class_1463d5d60::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
