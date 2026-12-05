#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145816450.h"
#include "unsorted/1400948a0.h"
#include "unsorted/140094900.h"

void class_14639dce0::vf5()
{
    void *v1, *v2;

    ((struct class_14639b880 *)((struct class_14639b880 *)this))->vf5();
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 5)(v1);
        v2 = (void *)this->f0x10_64;
        VCALL(v2, 57)(v2, 0);
    }
    this->f0x1c_32 = 0;
    return;
}

void class_14639b880::vf5()
{
    void *v1, *v2;

    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 5)(v1);
    }
    v2 = (void *)this->vt->vf67__purecall(this);
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 5)(v2); return;
}
