#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144383c40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"

int32_t class_1465eaa80::vf22()
{
    uint32_t v1, v6;
    uint64_t v2, v4, v8;
    void *v3, *v5, *v7, *v9;

    if ((this->f0x6c_8 & 2) == 0 || *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 614) == 0) {
        v1 = this->f0x24_32;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = (void *)this->f0x28_64;
            v4 = 0;
            v2 = 0;
            do {
                v5 = *(ptr_u *)(((char *)(v3)) + v4);
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)VCALL(v5, 22)(v5));
                v4 = v4 + 8;
            } while ((uint64_t)v1 << 3 != v4);
        }
    } else {
        v2 = 0;
    }
    v6 = this->f0x3c_32;
    if (v6 != 0) {
        v7 = (void *)this->f0x40_64;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(((char *)(v7)) + v8);
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)VCALL(v9, 22)(v9));
            v8 = v8 + 8;
        } while ((uint64_t)v6 << 3 != v8);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
