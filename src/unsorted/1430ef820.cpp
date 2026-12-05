#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430ef820.h"
#include "unsorted/141003c40.h"
#include "unsorted/144d9a260.h"

struct class_1463cc720 *class_1463cc720::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463cc720_vtbl *)((void *)&g_1463cc720));
    this->f0x30_64 = 35;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
