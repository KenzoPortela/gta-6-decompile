#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d5b6a0.h"

uint64_t sub_141d5b6a0(struct s_141d5b6a0_0 *a1, void *a2, void *a3, uint16_t a4, uint32_t a5)
{
    uint32_t v1, v2, v6;
    uint64_t v3, v5;
    void *v4;

    v1 = a5;
    v2 = a4;
    v3 = a4;
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x10_32 = v2;
    a1->f0x14_32 = v1;
    a1->f0x0_32 = 0;
    a1->f0x4_16 = 0;
    a1->f0x6_16 = a4;
    if (a4 < 2) {
        v4 = a2;
    } else {
        v5 = 1;
        v4 = a2;
        v6 = v1;
        do {
            *(uint16_u *)v4 = v5;
            v5 = v5 + 1;
            v4 = a2 + v6;
            v6 = v6 + v1;
        } while (v3 != v5);
    }
    *(uint16_u *)v4 = 0xffff;
    a1->f0x20_64 = (uint64_t)a3;
    a1->f0x28_16 = a4;
    if (a4 == 0) {
        return v3;
    }
    return memset(a3, ((uint64_t)a2 & 0xffffffffffffff00) | 255, v2 << 1);
}
