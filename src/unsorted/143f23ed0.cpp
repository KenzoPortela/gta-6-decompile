#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143f23ed0.h"
#include "unsorted/14078d040.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14501dbf0.h"

struct class_146561aa0 *class_146561aa0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146561aa0_vtbl *)((void *)&g_146561aa0));
    ((struct class_14634d450 *)((struct class_14634d450 *)((uint64_t)this + 16)))->ctor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
