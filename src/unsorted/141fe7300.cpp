#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe7300.h"
#include "unsorted/1400fce80.h"
#include "unsorted/141fe72c0.h"

int8_t class_1463ae880::vf2()
{
    uint32_t v1, v4, v7;
    void *v2, *v5, *v8;
    uint64_t v3, v6, v9, v10;

    v1 = this->f0x2c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x30_64;
        v3 = 0;
        for (;;) {
            if ((uint8_t)sub_1400fce80(*(uint32_u *)(((char *)(v2)) + v3)) != 0) {
                return 0;
            }
            v3 = v3 + 4;
            if ((uint64_t)v1 << 2 == v3) break;
        }
    }
    v4 = this->f0xc_32;
    if (v4 != 0) {
        v5 = (void *)this->f0x10_64;
        v6 = 0;
        for (;;) {
            if ((uint8_t)sub_1400fce80(*(uint32_u *)(((char *)(v5)) + v6)) == 0) {
                return 0;
            }
            v6 = v6 + 4;
            if ((uint64_t)v4 << 2 == v6) break;
        }
    }
    v7 = this->f0x1c_32;
    if (v7 == 0) {
        return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
    }
    v8 = (void *)this->f0x20_64;
    v9 = 0;
    for (;;) {
        v10 = sub_1400fce80(*(uint32_u *)(((char *)(v8)) + v9));
        if ((uint8_t)v10 != 0) {
            return v10;
        }
        if (((uint64_t)v7 << 2) - 4 == v9) {
            return v10;
        }
        v9 = v9 + 4;
    }
}
