#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b456b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/1408b2780.h"
#include "unsorted/142b45640.h"

void class_1463344e0::vf1(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v6, v7, v9;
    void *v4;
    struct class_1461bf888 *v8;

    v1 = this->f0x34_32;
    if (v1 >= a2) {
        if (v1 > a2) {
            v2 = a2;
            v3 = (v2 << 4) + (v2 << 7);
            v4 = ((char *)((void *)this)) + v3 + 56;
            v5 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) - v3;
            do {
                VCALL(v4, 0)(v4, 0);
                v4 = ((char *)(v4)) + 144;
                v5 = v5 - 144;
            } while (v5 != 0);
        }
    } else {
        v6 = a2;
        v7 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v8 = ((struct class_1461bf888 *)(((char *)((void *)this)) + v7 + 56));
        v9 = (v6 << 4) + (v6 << 7) - v7;
        do {
            v8->f0x28_32 = 0;
            *(v256_u *)(((char *)((void *)v8)) + 8) = v256(0, 0, 0, 0);
            v8->vt = ((struct class_1461bf888_vtbl *)((void *)&g_1461bf888));
            *(uint128_u *)(((char *)((void *)v8)) + 48) = 0;
            v8->f0x40_8 = 0;
            *(uint128_u *)(((char *)((void *)v8)) + 72) = 0;
            v8->f0x58_32 = 0x1ffff;
            *(uint128_u *)(((char *)((void *)v8)) + 92) = 0;
            v8->f0x6c_64 = 0;
            *(uint128_u *)(((char *)((void *)v8)) + 120) = 0;
            v8->f0x88_8 = 255;
            ((struct class_1461bf888 *)(v8))->sub_142b457b0();
            v8 = ((struct class_1461bf888 *)(((char *)((void *)v8)) + 144));
            v9 = v9 - 144;
        } while (v9 != 0);
    }
    this->f0x34_32 = a2;
    return;
}

void class_1461bf888::sub_142b457b0()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142b457b0_32 *v3;

    if (this->f0x40_8 != 0) {
        this->f0x40_8 = 0;
    }
    v1 = this->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
                    this->f0x58_32 = 0x1ffff;
                }
            }
        }
    }
    if (this->f0x70_32 != 0) {
        this->f0x70_32 = 0;
    }
    if (this->f0x88_8 != 255) {
        this->f0x88_8 = 255;
    }
    return;
}
