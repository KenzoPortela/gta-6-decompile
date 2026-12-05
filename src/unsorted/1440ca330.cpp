#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440ca330.h"
#include "unsorted/1440ca2f0.h"

void class_1465a4820::vf1(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = this->f0x34_32;
    if (v1 < a2) {
        v2 = (uint64_t)v1 << 5;
        memset(((char *)((void *)this)) + v2 + 64, 0, ((uint64_t)a2 << 5) - v2);
    }
    this->f0x34_32 = a2;
    return;
}
