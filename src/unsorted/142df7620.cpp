#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142df7620.h"
#include "unsorted/141910080.h"

int8_t class_14637de80::vf4()
{
    uint32_t v1;
    uint64_t v2;
    bool v3;

    if (this->f0xf0_32 == 0) {
        return 1;
    }
    v1 = this->f0x10c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = (*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v2 >> 6) << 3) + 280) >> (v2 & 0x3f)) & 1;
        if (!v3) break;
        if (v1 - 1 != (uint32_t)v2) {
            v2 = (uint32_t)(v2 + 1);
        } else {
            break;
        }
    }
    return !v3;
}
