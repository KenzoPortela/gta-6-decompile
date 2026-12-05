#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448cd990.h"
#include "unsorted/1448cd920.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a7f40.h"

struct class_14668eec8 *class_14668eec8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
