#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a6e80.h"
#include "unsorted/143336e60.h"
#include "unsorted/1433370f0.h"
#include "unsorted/143337160.h"
#include "unsorted/144d9a260.h"

struct class_1463f8838 *class_1463f8838::deleting_dtor(uint64_t a2)
{
    uint16_t v1;

    this->vt = ((struct class_1463f8838_vtbl *)((void *)&g_1463f8838));
    v1 = this->f0x1a_16;
    if (v1 != 0) {
        sub_1433370f0(((void *)(this->f0x10_64)), v1);
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
