#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442b0a30.h"
#include "unsorted/144d9a260.h"

void sub_1442b0a30(void)
{
    struct class_1465d0840 *v1;

    v1 = (struct class_1465d0840 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1465d0840 *)(v1))->ctor();
    }
    return;
}

void sub_1442b0a60(uint64_t a1, struct class_1465d0840 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465d0840 *)(a2))->ctor(); return;
}

struct class_1465d0840 *class_1465d0840::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465d0840_vtbl *)((void *)&g_1465d0840));
    this->f0x10_64 = 0x5000000000000;
    this->f0x18_8 = 1;
    return this;
}
