#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579d570.h"
#include "unsorted/141c3c670.h"
#include "unsorted/144d9a260.h"

struct class_146647d80 *class_146647d80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146647d80::dtor()
{
    void *v1;

    this->vt = ((struct class_146647d80_vtbl *)((void *)&g_146647d80));
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
