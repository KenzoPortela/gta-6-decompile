#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14437eb40.h"
#include "unsorted/14019c160.h"

float class_1465e6020::vf4()
{
    uint16_t v1;
    uint64_t v2, v4, v6;
    void *v3;
    float v5, v7;

    v1 = this->f0x1a_16;
    if (v1 == 0) {
        return 0.0f;
    }
    v2 = this->f0x18_16;
    v3 = *(ptr_u *)(this->f0x10_64 + 8);
    v4 = v2;
    v5 = 0.0f;
    do {
        v6 = v4 + 1;
        v7 = v5 + *(float_u *)(*(uint64_u *)(((char *)(v3)) + (v4 << 3)) + 16);
        v4 = v6;
        v5 = v7;
    } while (v4 < v1 + v2);
    return v7;
}
