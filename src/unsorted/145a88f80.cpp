#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a88f80.h"
#include "unsorted/1432de500.h"

void sub_145a88f80(uint64_t a1, struct class_1463e1b00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e1b00 *)(a2))->ctor(); return;
}

struct class_1463e1b00 *class_1463e1b00::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e1b00_vtbl *)((void *)&g_1463e1b00));
    this->f0x10_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_64 = 0x3f8000003f800000;
    this->f0x38_32 = 0x3f800000;
    this->f0x3c_16 = 0;
    this->f0x3e_8 = 0;
    return this;
}
