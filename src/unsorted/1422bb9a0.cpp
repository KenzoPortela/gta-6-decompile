#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422bb9a0.h"
#include "unsorted/140669c40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457988c0.h"

struct class_14630f060 *class_14630f060::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
