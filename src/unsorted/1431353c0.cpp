#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431353c0.h"
#include "unsorted/140005420.h"
#include "unsorted/144d9a260.h"

struct class_146688308 *class_146688308::deleting_dtor(uint64_t a2)
{
    void *v1;

    this->vt = ((struct class_146688308_vtbl *)((void *)&g_146688308));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, (uint32_t)this->f0x10_8 ^ 1);
        this->f0x8_64 = 0;
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
