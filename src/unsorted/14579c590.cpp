#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579c590.h"
#include "unsorted/140b5f990.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9490.h"

struct class_14650a610 *class_14650a610::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
