#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414a7d60.h"
#include "unsorted/14041aa80.h"
#include "unsorted/1414a7de0.h"

void class_146472740::vf2()
{
    uint32_t v1;
    int32_t v2, v3;
    uint64_t v4;

    if ((int32_t)this->f0xb8_32 > 0) {
        v1 = 0;
        for (;;) {
            v2 = v1 + 1;
            v3 = this->f0xb4_32 + v2;
            v4 = (int64_t)v3 * 1717986919;
            sub_1414a7de0(this->f0x8_32, *(uint32_u *)(((char *)((void *)this)) + 16 + ((int64_t)(int32_t)(v3 - ((uint32_t)((int64_t)v4 >> 34) + (uint32_t)(v4 >> 63)) * 10) << 4)));
            if (v2 >= (int32_t)this->f0xb8_32) break;
            v1 = v2;
        }
    }
    this->f0xb8_32 = 0;
    this->f0xb0_64 = 0;
    return;
}
