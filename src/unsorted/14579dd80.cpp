#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579dd80.h"
#include "unsorted/141d44de0.h"
#include "unsorted/144d9a260.h"

struct class_146646f60 *class_146646f60::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146646f60::dtor()
{
    void *v1;

    this->vt = ((struct class_146646f60_vtbl *)((void *)&g_146646f60));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
