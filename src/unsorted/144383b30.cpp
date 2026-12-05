#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144383b30.h"
#include "unsorted/14001cc30.h"

uint64_t class_1465eaa80::vf17()
{
    uint32_t v1, v5;
    void *v2, *v4, *v6, *v8;
    uint64_t v3, v7, v9;

    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x28_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            if ((uint8_t)VCALL(v4, 17)(v4)   == 0) {
                return 0;
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v5 = this->f0x3c_32;
    if (v5 == 0) {
        return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    }
    v6 = (void *)this->f0x40_64;
    v7 = 0;
    for (;;) {
        v8 = *(ptr_u *)(((char *)(v6)) + v7);
        v9 = VCALL(v8, 17)(v8);
        if ((uint8_t)v9 == 0) {
            return v9;
        }
        if (((uint64_t)v5 << 3) - 8 != v7) {
            v7 = v7 + 8;
        } else {
            break;
        }
    }
    return v9;
}
