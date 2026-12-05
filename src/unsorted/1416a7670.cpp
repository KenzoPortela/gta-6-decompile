#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416a7670.h"
#include "unsorted/1416a7740.h"
#include "unsorted/144d9a260.h"

struct class_146540bd0 *class_146540bd0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146540bd0::dtor()
{
    uint16_t v1;
    void *v2, *v4, *v5;
    uint64_t v3, v6;

    this->vt = ((struct class_146540bd0_vtbl *)((void *)&g_146540bd0));
    sub_1416a7740(((void *)(this->f0x8_64)), this->f0x10_16);
    v1 = this->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3 + 16);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 32;
        } while ((uint32_t)v1 << 5 != v3);
    }
    v5 = (void *)this->f0x18_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    if (this->f0x12_16 != 0) {
        v6 = this->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}
