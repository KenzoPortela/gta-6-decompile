#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145829960.h"
#include "unsorted/1409cad90.h"
#include "unsorted/1418ab370.h"
#include "unsorted/141ac0340.h"
#include "unsorted/141ac0390.h"
#include "unsorted/144d9a260.h"

struct class_146306870 *class_146306870::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146306870::dtor()
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_146306870_vtbl *)((void *)&g_146306870));
    sub_141ac0390(this);
    sub_141ac0340(this->f0x38_64, this->f0x42_16);
    if (this->f0x32_16 != 0) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x12_16 != 0) {
        v3 = this->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}
