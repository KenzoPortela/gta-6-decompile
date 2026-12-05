#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ae9410.h"
#include "unsorted/144d9a260.h"

void sub_142ae9410(void)
{
    struct class_1463233b0 *v1;

    v1 = (struct class_1463233b0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1463233b0 *)(v1))->ctor();
    }
    return;
}

void sub_142ae9440(uint64_t a1, struct class_1463233b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463233b0 *)(a2))->ctor(); return;
}

struct class_1463233b0 *class_1463233b0::ctor()
{
    this->vt = ((struct class_1463233b0_vtbl *)((void *)&g_1463233b0));
    this->f0x8_64 = 0x4717e0c83f800000;
    return this;
}
