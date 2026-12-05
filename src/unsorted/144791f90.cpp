#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144791f90.h"
#include "unsorted/140013790.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/1414e7f30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144faf710.h"

struct class_146675608 *class_146675608::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_146675608::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_146675608_vtbl *)((void *)&g_146675608));
    v1 = this->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x5c_32 = 0;
    v2 = this->f0x60_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->vt = ((struct class_146675608_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}
