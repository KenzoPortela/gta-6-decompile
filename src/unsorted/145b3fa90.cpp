#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b3fa90.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141df0370.h"
#include "unsorted/144d9a260.h"

struct class_146538610 *class_146538610::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146538610_vtbl *)((void *)&g_146538610));
    sub_145b3faf0(((void *)(this->f0x120_64)), this->f0x12a_16);
    sub_145b3fb50(((void *)(this->f0x100_64)), this->f0x10a_16);
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_145b3faf0(void *a1, uint16_t a2)
{
    uint64_t v1;
    void *v2;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(((char *)(a1)) + v1);
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
        v1 = v1 + 24;
    } while ((uint64_t)((uint32_t)a2 << 3) * 3 != v1);
    if (a1 != NULL) {
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    return;
}

void sub_145b3fb50(void *a1, uint16_t a2)
{
    uint64_t v1;
    void *v2;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(((char *)(a1)) + v1);
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
        v1 = v1 + 24;
    } while ((uint64_t)((uint32_t)a2 << 3) * 3 != v1);
    if (a1 != NULL) {
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    return;
}
