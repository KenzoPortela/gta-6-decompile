#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ecc720.h"
#include "unsorted/140613e80.h"

uint64_t class_146384d40::sub_145ecc720()
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = this->f0xb30_32;
    if (v1 > 0) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v3 + (*(uint32_u *)(((char *)((void *)this)) + v2 + 60) - 5 < 2));
            v2 = v2 + 44;
            if ((uint64_t)(uint32_t)v1 * 44 == v2) {
                return v3;
            }
        }
    }
    return 0;
}
