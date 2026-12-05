#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579e0f0.h"
#include "unsorted/141b76c50.h"
#include "unsorted/144d9a260.h"

struct class_146646910 *class_146646910::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146646910::dtor()
{
    void *v1;

    this->vt = ((struct class_146646910_vtbl *)((void *)&g_146646910));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
