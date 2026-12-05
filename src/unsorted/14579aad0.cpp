#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579aad0.h"
#include "unsorted/1431c2b00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a1300.h"

struct class_1463d3790 *class_1463d3790::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
