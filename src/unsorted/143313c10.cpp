#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143313c10.h"
#include "unsorted/1410d6ba0.h"
#include "unsorted/144d9a260.h"

struct class_1463f1620 *class_1463f1620::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f1620_vtbl *)((void *)&g_1463f1620));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
