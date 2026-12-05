#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144767ed0.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/14134ad30.h"
#include "unsorted/144d9a260.h"

struct class_146674940 *class_146674940::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
