#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579bcf0.h"
#include "unsorted/14364ac00.h"
#include "unsorted/14364ad40.h"
#include "unsorted/144d9a260.h"

struct class_146483710 *class_146483710::deleting_dtor(uint32_t a2)
{
    ((struct class_14647d130 *)((struct class_14647d130 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14647d130::dtor()
{
    void *v1;

    this->vt = ((struct class_14647d130_vtbl *)((void *)&g_14647d130));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
