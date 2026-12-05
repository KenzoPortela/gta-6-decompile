#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141717090.h"
#include "unsorted/141717170.h"
#include "unsorted/144d9a260.h"

struct class_1463f1cb0 *class_1463f1cb0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1463f1cb0::dtor()
{
    void *v1, *v4;
    uint16_t v2;
    uint64_t v3;

    this->vt = ((struct class_1463f1cb0_vtbl *)((void *)&g_1463f1cb0));
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x20_16;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v1)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint32_t)v2 << 3 != v3);
        v1 = (void *)this->f0x18_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    ((struct class_1463f1c90 *)((struct class_1463f1c90 *)this))->dtor(); return;
}
