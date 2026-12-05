#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430ef7e0.h"
#include "unsorted/141003c40.h"
#include "unsorted/144d9a260.h"

struct class_1463cc700 *class_1463cc700::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463cc700_vtbl *)((void *)&g_1463cc700));
    this->f0xb0_64 = 35;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
