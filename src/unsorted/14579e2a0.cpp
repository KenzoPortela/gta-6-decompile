#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579e2a0.h"
#include "unsorted/1416ad3b0.h"
#include "unsorted/144603be0.h"
#include "unsorted/144d9a260.h"

struct class_146645e80 *class_146645e80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146645e80::dtor()
{
    void *v1;

    this->vt = ((struct class_146645e80_vtbl *)((void *)&g_146645e80));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_146645dc0 *)((struct class_146645dc0 *)this))->dtor(); return;
}
