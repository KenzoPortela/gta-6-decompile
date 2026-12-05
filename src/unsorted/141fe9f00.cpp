#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe9f00.h"
#include "unsorted/1406cd1a0.h"
#include "unsorted/140d11850.h"

uint64_t class_146398d60::sub_141fe9f00()
{
    uint64_t rax;
    uint8_t v1, v2;
    uint64_t v3;
    uint128_t v4;

    v1 = this->f0x2c23_8;
    if ((v1 & 1) == 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    if ((int32_t)this->f0x2b54_32 > -1) {
        v2 = v1 & 0xfc;
        this->f0x2c23_8 = v2;
        this->f0x2b54_32 = 0xffffffff;
        v3 = (rax & 0xffffffffffffff00) | v2;
    } else {
        v3 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_140d141a0)(this, 0,   &v4)));
        if (0.0f >= as_f32((uint32_t)v4)) {
            this->f0x2c23_8 = this->f0x2c23_8 & 0xfc;
        }
    }
    return v3;
}
