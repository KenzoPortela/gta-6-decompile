#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14406cc20.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14014a630.h"
#include "unsorted/14014b910.h"

struct class_1465a03d0 *class_1465a03d0::ctor(uint64_t a2, struct s_1400c87d0_33 *a3)
{
    this->vt = ((struct class_1465a03d0_vtbl *)((void *)&g_1465a1bc0));
    this->f0x8_64 = a2;
    this->f0x10_64 = (uint64_t)&g_1462feb60;
    *(uint128_u *)(((char *)((void *)this)) + 24) = *(uint128_u *)(((char *)((void *)a3)) + 8);
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    this->f0x78_32 = 1024;
    this->f0x80_64 = 0;
    this->f0x88_8 = 0;
    if ((a3->f0x12_8 & 0x20) == 0) {
        this->f0x78_32 = 0x4000;
    }
    this->vt = ((struct class_1465a03d0_vtbl *)((void *)&g_1465a03d0));
    this->f0x4a5_16 = 0;
    this->f0x4a7_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1168) = 0;
    this->f0x4a0_32 = 0;
    return this;
}
