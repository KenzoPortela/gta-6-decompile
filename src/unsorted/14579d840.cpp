#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579d840.h"
#include "unsorted/1413ed960.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a3d40.h"

struct class_146647930 *class_146647930::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
