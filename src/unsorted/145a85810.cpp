#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a85810.h"
#include "unsorted/1432c6f50.h"
#include "unsorted/1457e6ea0.h"

void sub_145a85810(uint64_t a1, struct class_1463e4c60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e4c60 *)(a2))->ctor(); return;
}

struct class_1463e4c60 *class_1463e4c60::ctor()
{
    this->f0x8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1463e4c60_vtbl *)((void *)&g_1463e4c60));
    this->f0x30_16 = 0;
    this->f0x34_64 = 0x3f800000bf800000;
    this->f0x3c_64 = 0;
    this->f0x44_32 = 0;
    return this;
}
