#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579dd50.h"
#include "unsorted/141035960.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_146646f80 *class_146646f80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
