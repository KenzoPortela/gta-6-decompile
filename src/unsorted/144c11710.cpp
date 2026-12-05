#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c11710.h"
#include "unsorted/141b43cee.h"
#include "unsorted/144c116c0.h"

int8_t class_1466fdc30::vf5(void *a2, uint64_t a3)
{
    uint8_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6;

    v1 = this->f0x8_8;
    v2 = (uint64_t)v1 - 2;
    if (v2 > 1) {
        if (v1 == 1) {
            return 1;
        }
    } else {
        if (((a3 == 0) | (a2 == NULL)) == 0) {
            v3 = ((char *)((void *)this)) + 32;
            v4 = a3 < 16 ? a3 : 16;
            this->f0x30_64 = v4;
            memcpy(v3, a2, v4);
            v5 = this->f0x30_64;
            if (v1 != 2) {
                if (v5 != 16) {
                    return 0;
                }
            } else if (v5 == 0) {
                return 0;
            }
            v6 = sub_141b43cee(((struct s_141b43cb5_0 *)(((char *)((void *)this)) + 64)), ((struct s_140001830_35 *)(this->f0x10_64)), this->f0x18_32, v3, (v1 != 3) & (this->f0x190_32 == 1));
            return (uint32_t)v6 == 0;
        }
        this->f0x30_64 = 0;
    }
    return 0;
}
