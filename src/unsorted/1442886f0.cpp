#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442886f0.h"
#include "unsorted/140f30ae0.h"
#include "unsorted/144d9a260.h"

void sub_1442886f0(uint64_t a1, struct class_1465c3250 *a2)
{
    ((struct class_1465c3250 *)(a2))->dtor(); return;
}

void class_1465c3250::dtor()
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_1465c3250_vtbl *)((void *)&g_1465c3250));
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v1)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

struct class_1465c3250 *class_1465c3250::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
