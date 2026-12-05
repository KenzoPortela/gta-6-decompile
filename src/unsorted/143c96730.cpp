#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c96730.h"
#include "unsorted/141c91710.h"
#include "unsorted/143c966c0.h"

void class_14653f5d0::vf1(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v6;
    void *v3;

    v1 = this->f0x34_32;
    if (v1 >= a2) {
        if (v1 > a2) {
            v2 = (uint64_t)a2 * 104;
            v3 = ((char *)((void *)this)) + v2 + 56;
            v4 = (uint64_t)v1 * 104 - v2;
            do {
                VCALL(v3, 0)(v3, 0);
                v3 = ((char *)(v3)) + 104;
                v4 = v4 - 104;
            } while (v4 != 0);
        }
    } else {
        v5 = (uint64_t)v1 * 104;
        do {
            v6 = (uint64_t)this + 56 + v5;
            *(v256_u *)(v6 + 8) = v256(0, 0, 0, 0);
            *(uint32_u *)(v6 + 40) = 0;
            *(ptr_u *)v6 = (void *)&g_1463fad20;
            *(uint128_u *)(v6 + 48) = 0;
            *(uint16_u *)(v6 + 64) = 0;
            *(uint128_u *)(v6 + 72) = 0;
            *(uint128_u *)(v6 + 85) = 0;
            v5 = v5 + 104;
        } while ((uint64_t)a2 * 104 != v5);
    }
    this->f0x34_32 = a2;
    return;
}
