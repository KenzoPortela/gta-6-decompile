#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c87d00.h"
#include "unsorted/140d5cf40.h"
#include "unsorted/144d9a260.h"

struct class_14653f550 *class_14653f550::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14653f550_vtbl *)((void *)&g_14653f550));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
