#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142538330.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400b09a0.h"
#include "unsorted/14053aac0.h"
#include "unsorted/140dcdec0.h"

void class_1461fb4c0::vf13(uint32_t a2)
{
    uint64_t v1, v6;
    struct s_142538330_32 *v2;
    uint32_t v3, v7;
    uint128_t v4;
    void *v5;

    if (this->f0x78_64 == 0) {
        return;
    }
    v1 = sub_140dcf0f0(a2);
    v2 = (struct s_142538330_32 *)this->f0x78_64;
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        return;
    }
    if ((uint8_t)v1 != 0) {
        v4 = 0x3f800000;
    } else {
        v4 = 0;
    }
    v5 = (void *)v2->f0x8_64;
    v6 = 0;
    do {
        v7 = *(uint32_u *)(((char *)(v5)) + v6 + 16);
        if (v7 != 0) {
            sub_1400b09a0(((struct class_1462e6510 *)(*(uint64_u *)(this->f0x20_64 + 832))), v7, v4);
        }
        v6 = v6 + 28;
    } while ((uint64_t)v3 * 9 + (uint64_t)v3 * 18 + v3 != v6);
    return;
}
