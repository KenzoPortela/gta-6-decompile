#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579a740.h"
#include "unsorted/140549cd0.h"
#include "unsorted/141829f60.h"
#include "unsorted/144d9a260.h"

struct class_146384d20 *class_146384d20::deleting_dtor(uint32_t a2)
{
    ((struct class_146384d00 *)((struct class_146384d00 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146384d00::dtor()
{
    void *v1;

    this->vt = ((struct class_146384d00_vtbl *)((void *)&g_146384d00));
    v1 = (void *)this->f0x38_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
