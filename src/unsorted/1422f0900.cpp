#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422f0900.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void sub_1422f0900(uint64_t a1, struct class_1461b1150 *a2)
{
    ((struct class_1461b1150 *)(a2))->dtor(); return;
}

void class_1461b1150::dtor()
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;
    uint64_t local_28;

    this->vt = ((struct class_1461b1150_vtbl *)((void *)&g_1461b1150));
    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v1)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    sub_144fc9930(&local_28, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(local_28);
    this->f0x10_64 = 0;
    this->f0x8_32 = 0;
    sub_144fc9930(&local_28, 0);
    sub_144fd9d80(local_28);
    this->f0x10_64 = 0;
    return;
}

struct class_1461b1150 *class_1461b1150::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
