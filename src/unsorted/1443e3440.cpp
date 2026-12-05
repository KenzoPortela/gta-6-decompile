#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443e3440.h"
#include "unsorted/144d9a260.h"

void sub_1443e3440(void)
{
    struct class_1465ffcf0 *v1;

    v1 = (struct class_1465ffcf0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1465ffcf0 *)(v1))->ctor();
    }
    return;
}

void sub_1443e3470(uint64_t a1, struct class_1465ffcf0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ffcf0 *)(a2))->ctor(); return;
}

struct class_1465ffcf0 *class_1465ffcf0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465ffcf0_vtbl *)((void *)&g_1465ffcf0));
    this->f0x10_32 = 0x3e4ccccd;
    return this;
}
