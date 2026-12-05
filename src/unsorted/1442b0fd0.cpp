#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442b0fd0.h"
#include "unsorted/144d9a260.h"

void sub_1442b0fd0(void)
{
    struct class_1465d0720 *v1;

    v1 = (struct class_1465d0720 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_1465d0720 *)(v1))->ctor();
    }
    return;
}

void sub_1442b1000(uint64_t a1, struct class_1465d0720 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465d0720 *)(a2))->ctor(); return;
}

struct class_1465d0720 *class_1465d0720::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465d0720_vtbl *)((void *)&g_1465d0720));
    this->f0x10_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_16 = 0;
    this->f0x34_64 = 0x3f00000040000000;
    this->f0x3c_32 = 0x3f800000;
    return this;
}
