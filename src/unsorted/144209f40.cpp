#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144209f40.h"
#include "unsorted/143220350.h"
#include "unsorted/144d9a260.h"

struct class_1465bc070 *class_1465bc070::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465bc070_vtbl *)((void *)&g_1465c0dd0));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
