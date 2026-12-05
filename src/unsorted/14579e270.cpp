#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579e270.h"
#include "unsorted/1407558c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457b5c70.h"

struct class_146645ee0 *class_146645ee0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
