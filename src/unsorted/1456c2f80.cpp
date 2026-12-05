#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456c2f80.h"
#include "unsorted/140486630.h"
#include "unsorted/144d9a260.h"

struct class_146712d10 *class_146712d10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
