#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144212170.h"
#include "unsorted/1404a8b90.h"
#include "unsorted/1420b8b00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145770e60.h"

struct class_1465b89c0 *class_1465b89c0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465b89c0_vtbl *)((void *)&g_1465b89c0));
    ((struct class_1465bbd90 *)((struct class_1465bbd90 *)((uint64_t)this + 24)))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
