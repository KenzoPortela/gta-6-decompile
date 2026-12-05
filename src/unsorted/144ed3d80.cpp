#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ed3d80.h"
#include "unsorted/140071c90.h"

int8_t class_1461dcb20::sub_144ed3d80(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = this->f0x1014_32;
    if (v1 == 0) {
        return 0;
    }
    if (this->f0x1018_32 == a2) {
        return 1;
    }
    v2 = 0;
    for (;;) {
        if ((uint64_t)v1 - 1 == v2) {
            v3 = v1;
            break;
        }
        v3 = v2 + 1;
        if (*(uint32_u *)(((char *)((void *)this)) + (v2 << 3) + 4128) == a2) break;
        v2 = v3;
    }
    return v3 < v1;
}
