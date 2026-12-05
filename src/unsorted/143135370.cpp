#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143135370.h"
#include "unsorted/1400054d0.h"
#include "unsorted/1406ed5a0.h"
#include "unsorted/1406ed5e0.h"
#include "unsorted/144d9a260.h"

struct class_14671ce40 *class_14671ce40::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671ce40_vtbl *)((void *)&g_14671ce40));
    class_14671ce10__dtor((struct class_14671ce10 *)((uint64_t)this + 56));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
