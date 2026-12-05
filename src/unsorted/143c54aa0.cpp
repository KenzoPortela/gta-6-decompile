#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c54aa0.h"
#include "unsorted/1406b89c0.h"
#include "unsorted/1410bc550.h"
#include "unsorted/144d9a260.h"

struct class_146537530 *class_146537530::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
