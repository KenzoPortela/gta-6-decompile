#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14491be60.h"
#include "unsorted/140863ea0.h"
#include "unsorted/1448db580.h"
#include "unsorted/144e523e0.h"

void class_14669c990::vf1()
{
    uint64_t v1, v2, v3, v6, v9;
    uint32_t v4, v5, v7, v10;
    uint8_t v8, v11;
    uint64_t local_18;

    this->f0x88_64 = 0;
    this->f0xa0_8 = this->f0xa0_8 & 0xfb;
    this->f0x90_64 = 0x404000003f800000;
    v1 = rand();
    sub_144e523e0(&local_18, (uint32_t)v1);
    v2 = local_18;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    v4 = (uint32_t)v3 & 0x7fffffff;
    v5 = v4 - (uint32_t)(((uint64_t)v4 * 0x66666667) >> 34) * 10;
    this->f0x98_8 = v5;
    v6 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    v7 = ((uint32_t)v6 & 0x7fffffff) / 9 * 9;
    this->f0x99_8 = (uint32_t)v6 - v7;
    if (((uint8_t)v5 & 0xe) == 8) {
        v8 = 8;
    } else {
        v9 = (v6 >> 32) + (uint64_t)(uint32_t)v6 * 0x5cdcfaa7;
        v10 = (uint32_t)(v9 >> 32) - (uint32_t)v9;
        v11 = (uint8_t)v10 & 3;
        v8 = v5 < 4 ? (uint32_t)v11 : (uint32_t)(uint8_t)((((uint64_t)v10 & 0xffffffffffffff00) | v11) + 4);
    }
    this->f0x9a_8 = v8;
    sub_140864100(((struct class_1462f1ef0 *)(this)), 0x44bae2e9);
    return;
}
