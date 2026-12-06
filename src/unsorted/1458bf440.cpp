#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458bf440.h"
#include "unsorted/14016d020.h"
#include "unsorted/14197c4e0.h"
#include "unsorted/144f97130.h"

void class_1465e7f00::sub_1458bf440(struct class_1465e7f00 *a2)
{
    struct class_1465e7ee8 *v1;
    struct class_1465e7ee8 *v2;

    a2->f0x8_32 = this->f0x8_32;
    a2->f0xc_32 = this->f0xc_32;
    *(uint128_t *)((void *)a2 + 16) = *(uint128_t *)((void *)this + 16);
    a2->f0x20_8 = this->f0x20_8;
    v1 = (struct class_1465e7ee8 *)this->f0x28_64;
    if (v1 != NULL) {
        v2 = (struct class_1465e7ee8 *)sub_144f97130(16);
        ((struct class_1465e7ee8 *)(v2))->ctor();
        v2->f0x8_32 = v1->f0x8_32;
        v2->f0xc_32 = v1->f0xc_32;
    } else {
        v2 = NULL;
    }
    a2->f0x28_64 = (uint64_t)v2;
    return;
}
