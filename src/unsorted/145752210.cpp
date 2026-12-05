#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145752210.h"
#include "unsorted/1400773e0.h"
#include "unsorted/1402669c0.h"
#include "unsorted/142707d60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451f20f0.h"

struct class_14624ee90 *class_14624ee90::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14624ee90_vtbl *)((void *)&g_146622e80));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
