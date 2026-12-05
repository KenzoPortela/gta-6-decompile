#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579a7a0.h"
#include "unsorted/142e0d8f0.h"
#include "unsorted/144d9a260.h"

struct class_146384c98 *class_146384c98::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146384c98::dtor()
{
    void *v1;

    this->vt = ((struct class_146384c98_vtbl *)((void *)&g_146384c98));
    v1 = (void *)this->f0x58_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
