#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579e4f0.h"
#include "unsorted/144604670.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a7420.h"

struct class_146645a70 *class_146645a70::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
