#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142886120.h"
#include "unsorted/144d9a260.h"

void sub_142886120(void)
{
    struct class_1462faef0 *v1;

    v1 = (struct class_1462faef0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1462faef0 *)(v1))->ctor();
    }
    return;
}

void sub_142886150(uint64_t a1, struct class_1462faef0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462faef0 *)(a2))->ctor(); return;
}

struct class_1462faef0 *class_1462faef0::ctor()
{
    this->vt = ((struct class_1462faef0_vtbl *)((void *)&g_1462faef0));
    this->f0x8_32 = 0;
    return this;
}
