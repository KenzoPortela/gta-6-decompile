#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142acdc90.h"
#include "unsorted/1406b9b30.h"
#include "unsorted/1418b7760.h"
#include "unsorted/144d9a260.h"

struct class_14632ec20 *class_14632ec20::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14632ec20_vtbl *)((void *)&g_14632ec20));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
