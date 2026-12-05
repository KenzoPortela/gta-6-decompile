#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426aa940.h"
#include "unsorted/140742b00.h"
#include "unsorted/1426aa860.h"
#include "unsorted/144d9a260.h"

struct class_1462b0790 *class_1462b0790::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
