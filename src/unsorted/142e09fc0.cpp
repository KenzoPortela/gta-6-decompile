#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e09fc0.h"
#include "unsorted/142e0a030.h"
#include "unsorted/144d9a260.h"

void sub_142e09fc0(void)
{
    struct class_1463852e0 *v1;

    v1 = (struct class_1463852e0 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_1463852e0 *)(v1))->ctor();
    }
    return;
}

void sub_142e09ff0(uint64_t a1, struct class_1463852e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463852e0 *)(a2))->ctor(); return;
}

struct class_1463852e0 *class_1463852e0::ctor()
{
    ((struct class_146385260 *)((struct class_146385260 *)this))->ctor();
    this->vt = ((struct class_1463852e0_vtbl *)((void *)&g_1463852e0));
    this->f0x40_32 = 0xbf800000;
    return this;
}
