#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e8ddc0.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141cf38e0.h"
#include "unsorted/144d9a260.h"

struct class_1466e07d0 *class_1466e07d0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466e07d0_vtbl *)((void *)&g_1466e07d0));
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
