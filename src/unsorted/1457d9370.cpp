#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457d9370.h"
#include "unsorted/141616bc0.h"
#include "unsorted/1418e30f0.h"
#include "unsorted/142ad7940.h"

void class_14632dab0::vf1(uint64_t a2)
{
    uint32_t v1, v4;
    void *v2, *v5;
    uint64_t v3, v6;

    v1 = this->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = 0;
        do {
            sub_1457d93e0(*(uint32_u *)(((char *)(v2)) + v3), (a2 & 0xffffffffffffff00) | 1);
            v3 = v3 + 4;
            a2 = __clobbered_rdx;
        } while ((uint64_t)v1 << 2 != v3);
    }
    v4 = this->f0xc_32;
    if (v4 != 0) {
        v5 = (void *)this->f0x10_64;
        v6 = 0;
        for (;;) {
            sub_1457d93e0(*(uint32_u *)(((char *)(v5)) + v6), 0);
            v6 = v6 + 4;
            if ((uint64_t)v4 << 2 == v6) break;
        }
    }
    return;
}

void sub_1457d93e0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    if (a1 != -1) {
        v1 = sub_141616bc0(a1);
        if ((uint32_t)v1 != -1) {
            sub_1418e30f0((uint32_t)v1, a2); return;
        }
    }
    return;
}
