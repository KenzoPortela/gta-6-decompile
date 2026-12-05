#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428c54d0.h"
#include "unsorted/144d9a260.h"

void sub_1428c54d0(void)
{
    struct class_1462fd448 *v1;

    v1 = (struct class_1462fd448 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1462fd448 *)(v1))->ctor();
    }
    return;
}

void sub_1428c5500(uint64_t a1, struct class_1462fd448 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fd448 *)(a2))->ctor(); return;
}

struct class_1462fd448 *class_1462fd448::ctor()
{
    this->vt = ((struct class_1462fd448_vtbl *)((void *)&g_1462fd448));
    this->f0x8_32 = 0;
    this->f0xc_16 = 0;
    return this;
}
