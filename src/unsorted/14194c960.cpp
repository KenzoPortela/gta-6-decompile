#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14194c960.h"
#include "unsorted/140350610.h"
#include "unsorted/1403568b0.h"
#include "unsorted/1453e9f50.h"

void class_1465bcb70::vf1()
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    this->sub_14194c9a0();
    v1 = this->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x18_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            VCALL(v4, 3)(v4);
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    return;
}

uint128_t class_1465bcb70::sub_14194c9a0()
{
    uint128_t v1;

    this->f0x88_32 = 0;
    sub_1453e9f50();
    v1 = *(uint128_t *)&g_1498c13b0;
    *(uint128_t *)(((char *)((void *)this)) + 96) = v1;
    this->f0x90_32 = 0;
    this->f0x94_8 = 0;
    return v1;
}
