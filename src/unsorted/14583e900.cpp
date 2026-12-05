#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14583e900.h"
#include "unsorted/140df2510.h"
#include "unsorted/14361b330.h"
#include "unsorted/144d9a260.h"

struct class_14647ab10 *class_14647ab10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14647ab10::dtor()
{
    void *v1;

    this->vt = ((struct class_14647ab10_vtbl *)((void *)&g_14647ab10));
    if (this->f0xdd_8 == 1) {
        v1 = (void *)this->f0xf0_64;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1); return;
        }
    }
    return;
}
