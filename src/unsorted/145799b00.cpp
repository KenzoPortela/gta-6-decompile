#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145799b00.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1416aca60.h"
#include "unsorted/1448d2070.h"
#include "unsorted/144d9a260.h"

struct class_14668db30 *class_14668db30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14668db30::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_14668db30_vtbl *)((void *)&g_14668db30));
    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x48_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}
