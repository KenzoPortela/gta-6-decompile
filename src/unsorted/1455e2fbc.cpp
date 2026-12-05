#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455e2fbc.h"
#include "unsorted/144d9a260.h"

struct type_info *type_info::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct type_info_vtbl *)((void *)&vtable_type_info));
    if ((a2 & 1) != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
