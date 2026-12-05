#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579a470.h"
#include "unsorted/142ce3970.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a1000.h"

struct class_14634dea0 *class_14634dea0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
