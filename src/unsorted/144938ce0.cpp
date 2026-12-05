#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144938ce0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1412ec740.h"
#include "unsorted/144d9a260.h"

struct class_1466a2700 *class_1466a2700::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466a2700_vtbl *)((void *)&g_1466a2700));
    this->f0x8_64 = 16;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
