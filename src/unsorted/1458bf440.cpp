#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458bf440.h"
#include "unsorted/14016d020.h"
#include "unsorted/14197c4e0.h"
#include "unsorted/144f97130.h"

int32_t class_1465e7f00::sub_1458bf440(struct class_1465e7f00 *a2)
{
    uint32_t v1, v5, v6;
    uint8_t v2;
    struct class_1465e7ee8 *v3;
    struct class_1465e7ee8 *v4;

    a2->f0x8_32 = this->f0x8_32;
    v1 = this->f0xc_32;
    a2->f0xc_32 = v1;
    *(uint128_t *)(((char *)((void *)a2)) + 16) = *(uint128_t *)(((char *)((void *)this)) + 16);
    v2 = this->f0x20_8;
    a2->f0x20_8 = v2;
    v3 = (struct class_1465e7ee8 *)this->f0x28_64;
    if (v3 != NULL) {
        v4 = (struct class_1465e7ee8 *)sub_144f97130(16);
        ((struct class_1465e7ee8 *)(v4))->ctor();
        v4->f0x8_32 = v3->f0x8_32;
        v5 = v3->f0xc_32;
        v4->f0xc_32 = v5;
        v6 = v5;
    } else {
        v4 = NULL;
        v6 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    a2->f0x28_64 = (uint64_t)v4;
    return v6;
}
