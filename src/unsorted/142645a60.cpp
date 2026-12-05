#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142645a60.h"
#include "unsorted/1412dd070.h"
#include "unsorted/141d1c110.h"
#include "unsorted/144d9a260.h"

struct class_14665a2d0 *class_14665a2d0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14665a2d0_vtbl *)((void *)&g_14665a2d0));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
