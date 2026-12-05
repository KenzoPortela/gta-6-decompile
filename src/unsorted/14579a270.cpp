#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579a270.h"
#include "unsorted/142c1f040.h"
#include "unsorted/144d9a260.h"

struct class_14634a4e8 *class_14634a4e8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14634a4e8::dtor()
{
    void *v1;

    this->vt = ((struct class_14634a4e8_vtbl *)((void *)&g_14634a4e8));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
