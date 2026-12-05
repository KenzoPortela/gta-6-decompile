#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b79680.h"
#include "unsorted/14154fb00.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/144d9a260.h"

void class_14652d710::dtor()
{
    uint64_t v1, v2;
    void *v3;

    this->vt = ((struct class_14652d710_vtbl *)((void *)&g_14652d710));
    v1 = this->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = this->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = (void *)this->f0x40_64;
    if (v3 == NULL) {
        return;
    }
    VCALL(v3, 0)(v3, 1); return;
}
