#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439c5740.h"
#include "unsorted/1408b2780.h"
#include "unsorted/1439c56d0.h"

void class_146563050::vf1(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v6, v7, v8;
    void *v4;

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
        do {
            v8 = (uint64_t)this + 56 + v7;
            *(uint32_u *)(v8 + 40) = 0;
            *(v256_u *)(v8 + 8) = v256(0, 0, 0, 0);
            *(ptr_u *)v8 = (void *)&g_1461bf888;
            *(uint128_u *)(v8 + 48) = 0;
            *(uint32_u *)(v8 + 64) = 0;
            *(uint128_u *)(v8 + 72) = 0;
            *(uint32_u *)(v8 + 88) = 0;
            *(uint128_u *)(v8 + 96) = 0;
            *(uint32_u *)(v8 + 112) = 0;
            *(uint128_u *)(v8 + 120) = 0;
            *(uint32_u *)(v8 + 136) = 0;
            v7 = v7 + 144;
        } while ((v6 << 4) + (v6 << 7) != v7);
    }
    this->f0x34_32 = a2;
    return;
}
