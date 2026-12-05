#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142eb5a50.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/140bfe220.h"
#include "unsorted/144d9a260.h"

struct class_14655d110 *class_14655d110::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
