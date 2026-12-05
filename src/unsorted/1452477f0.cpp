#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452477f0.h"
#include "unsorted/1403d5c30.h"

int8_t class_146516450::vf1()
{
    int32_t v1;
    uint64_t v2;
    uint8_t v3;
    uint16_t v4;

    v1 = this->f0x298_32;
    if (v1 == 0) {
        return 0;
    }
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(uint16_u *)(((char *)((void *)this)) + (v2 << 2) + 152);
            v3 = v4 != 0xffff;
            if (v4 == 0xffff) {
                return v3;
            }
            if ((uint64_t)(uint32_t)v1 - 1 == v2) {
                return v3;
            }
            v2 = v2 + 1;
        }
    }
    return 1;
}
