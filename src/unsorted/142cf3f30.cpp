#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cf3f30.h"
#include "unsorted/1400b4580.h"
#include "unsorted/142cf3ec0.h"

void class_146354640::vf1(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v6, v7, v8;
    void *v4;

    v1 = this->f0x34_32;
    if (v1 >= a2) {
        if (v1 > a2) {
            v2 = a2;
            v3 = (v2 << 5) + (v2 << 6);
            v4 = ((char *)((void *)this)) + v3 + 56;
            v5 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6) - v3;
            do {
                VCALL(v4, 0)(v4, 0);
                v4 = ((char *)(v4)) + 96;
                v5 = v5 - 96;
            } while (v5 != 0);
        }
    } else {
        v6 = a2;
        v7 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        do {
            v8 = (uint64_t)this + 124 + v7;
            *(v256_u *)(v8 - 60) = v256(0, 0, 0, 0);
            *(uint32_u *)(v8 - 28) = 0;
            *(ptr_u *)(v8 - 68) = (void *)&g_1462f9ce8;
            *(uint128_u *)(v8 - 20) = 0;
            *(uint32_u *)(v8 - 4) = 0x1ffff;
            *(uint128_u *)v8 = 0;
            *(uint64_u *)(v8 + 16) = 0;
            v7 = v7 + 96;
        } while ((v6 << 5) + (v6 << 6) != v7);
    }
    this->f0x34_32 = a2;
    return;
}
