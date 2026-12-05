#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457992c0.h"
#include "unsorted/140164010.h"
#include "unsorted/141a7be30.h"
#include "unsorted/141a7c350.h"
#include "unsorted/1431bd370.h"
#include "unsorted/144d9a260.h"

struct class_1463d8c10 *class_1463d8c10::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463d8c10_vtbl *)((void *)&g_1463d8c10));
    sub_145799370(((void *)(this->f0x8_64)), this->f0x12_16);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1466e5550 *sub_145799300(struct class_1466e5550 *a1, uint64_t a2)
{
    uint64_t v1;

    a1->vt = ((struct class_1466e5550_vtbl *)((void *)&g_1466e5550));
    a1->f0x1c_32 = 0;
    v1 = a1->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}

void sub_145799370(void *a1, uint16_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        sub_140164010(((void *)(*(uint64_u *)(((char *)(a1)) + v1 + 16))));
        v1 = v1 + 32;
    } while ((uint32_t)a2 << 5 != v1);
    if (a1 != NULL) {
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    return;
}
