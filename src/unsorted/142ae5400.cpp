#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ae5400.h"
#include "unsorted/1416a5980.h"
#include "unsorted/1416a59f0.h"
#include "unsorted/144d9a260.h"

struct class_146323eb0 *class_146323eb0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
