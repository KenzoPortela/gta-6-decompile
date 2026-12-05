#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443d2270.h"
#include "unsorted/1400177a0.h"
#include "unsorted/144dda430.h"

int32_t class_1465f8e30::vf19()
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5;

    v1 = this->f0x19c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x1a0_64;
        v4 = 0;
        v2 = 0;
        do {
            v5 = sub_144ddb170(*(uint16_u *)(((char *)(v3)) + v4));
            v4 = v4 + 4;
            v2 = v2 + (uint8_t)v5;
        } while ((uint64_t)v1 << 2 != v4);
    }
    return v2;
}
