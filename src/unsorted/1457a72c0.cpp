#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a72c0.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140a21470.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451f20f0.h"

struct class_1465066c0 *class_1465066c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465066c0_vtbl *)((void *)&g_1465066c0));
    if (this->f0x9a_16 != 0) {
        v1 = this->f0x90_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146506680 *)((struct class_146506680 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146506680::dtor()
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_146506680_vtbl *)((void *)&g_146506680));
    if (this->f0x72_16 != 0) {
        v1 = this->f0x68_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x5a_16 != 0) {
        v2 = this->f0x50_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x3a_16 != 0) {
        v3 = this->f0x30_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0x2a_16 != 0) {
        v4 = this->f0x20_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}
