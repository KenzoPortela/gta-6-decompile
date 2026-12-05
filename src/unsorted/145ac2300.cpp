#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ac2300.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/142647210.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a689c0.h"

struct class_1466736d0 *class_1466736d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1466736d0::dtor()
{
    void *v1;

    this->vt = ((struct class_1466736d0_vtbl *)((void *)&g_1466736d0));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor(); return;
}
